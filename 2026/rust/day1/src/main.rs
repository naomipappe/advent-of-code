use std::env;
use std::fs;
use std::io::Read;

fn main() {
    let input_path = std::path::Path::new(env!("CARGO_MANIFEST_DIR"))
        .parent()
        .unwrap()
        .parent()
        .unwrap()
        .join("inputs")
        .join("day1")
        .join("input.txt");

    let mut file = match fs::File::open(&input_path) {
        Err(why) => panic!("Could not open {}, reason {}", input_path.display(), why),
        Ok(file) => file,
    };

    let mut input = String::new();
    if let Err(why) = file.read_to_string(&mut input) {
        panic!("Could not read file contents, reason {}", why)
    }
}
