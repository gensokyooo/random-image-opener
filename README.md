# Random Image Opener (C++)

A simple C++ CLI tool that scans a folder and opens a random image using the system’s default viewer.

## Features
- Reads files using `std::filesystem`
- Filters image files (.png, .jpg, .jpeg)
- Selects a random image
- Opens it via the OS

## Usage
1. Create an `images/` folder
2. Add your images inside
3. Run the program

## Example
Opening: images/cat.jpg

## Notes
- The program must be run from the build directory
- Uses relative path (`../images`)

---

Built as a hands-on project to understand C++ filesystem, vectors, and randomness.
