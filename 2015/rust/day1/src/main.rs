use std::env;
use std::fs;
use std::io::Read;

fn what_floor(input: &str) -> i32 {
    let mut floor = 0;
    for c in input.chars() {
        match c {
            '(' => {
                floor += 1;
            }
            ')' => {
                floor -= 1;
            }
            _ => (),
        }
    }
    floor
}

fn which_pos(input: &str) -> i32 {
    let mut floor = 0;
    let mut pos = 0;
    for c in input.chars() {
        if floor < 0 {
            return pos;
        }
        match c {
            '(' => {
                floor += 1;
                pos += 1;
            }
            ')' => {
                floor -= 1;
                pos += 1;
            }
            _ => (),
        }
    }
    pos
}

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

    let floor = what_floor(&input);
    let pos = which_pos(&input);
    println!("Floor {}", floor);
    println!("Position {}", pos);
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn test_floor_counting() {
        let test_cases = vec![
            ("(())", 0),
            ("(((", 3),
            ("))(((((", 3),
            ("())", -1),
            (")))", -3),
        ];
        for test in test_cases {
            assert_eq!(what_floor(test.0), test.1);
        }
    }
    #[test]
    fn test_which_pos() {
        let test_cases = vec![(")", 1), ("()())", 5)];
        for test in test_cases {
            assert_eq!(which_pos(test.0), test.1);
        }
    }
}
