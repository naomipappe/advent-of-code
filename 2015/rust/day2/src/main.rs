use std::cmp;
use std::env;
use std::fs;
use std::io::Read;

fn wrapping_paper_area(input: &str) -> u32 {
    let dims: Vec<u32> = input.split('x').map(|x| x.parse().unwrap()).collect();
    let [length, width, height]: [u32; 3] = dims.try_into().expect("Expected 3 elements");
    let side_a: u32 = length * width;
    let side_b: u32 = width * height;
    let side_c: u32 = length * height;

    2 * (side_a + side_b + side_c) + cmp::min(cmp::min(side_a, side_b), side_c)
}

fn ribbon_length(input: &str) -> u32 {
    let dims: Vec<u32> = input.split('x').map(|x| x.parse().unwrap()).collect();
    let [length, width, height]: [u32; 3] = dims.try_into().expect("Expected 3 elements");
    let side_a = 2 * (length + width);
    let side_b = 2 * (width + height);
    let side_c = 2 * (length + height);
    cmp::min(cmp::min(side_a, side_b), side_c) + length * width * height
}

fn main() {
    let input_path = std::path::Path::new(env!("CARGO_MANIFEST_DIR"))
        .parent()
        .unwrap()
        .parent()
        .unwrap()
        .join("inputs")
        .join("day2")
        .join("input.txt");

    let mut file = match fs::File::open(&input_path) {
        Err(why) => panic!("Could not open {}, reason {}", input_path.display(), why),
        Ok(file) => file,
    };

    let mut input = String::new();
    if let Err(why) = file.read_to_string(&mut input) {
        panic!("Could not read file contents, reason {}", why)
    }

    let mut total_area: u32 = 0;
    for dims in input.split('\n') {
        match dims {
            "" => continue,
            _ => total_area += wrapping_paper_area(dims),
        }
    }
    println!("Total required wrapping paper area {}", total_area);

    let mut total_length: u32 = 0;
    for dims in input.split('\n') {
        match dims {
            "" => continue,
            _ => total_length += ribbon_length(dims),
        }
    }
    println!("Total required ribbon length {}", total_length);
}
