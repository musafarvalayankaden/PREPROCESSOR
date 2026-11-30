# Custom Modular C Preprocessor

A modular C-based preprocessor that takes `.c` source files and outputs processed `.i` files. It sequentially handles file inclusions (`#include`), comment removal (`//` and `/* */`), and macro expansions (`#define`).

---

## Key Features

- **Header Inclusion (`#include`)**: Ingests contents of system headers (`<header.h>`) from `/usr/include/` and user headers (`"header.h"`).
- **Comment Stripping**: Removes single-line (`//`) and multi-line (`/* ... */`) comments while preserving lines and alignment.
- **Macro Handler (`#define`)**: Builds a dynamic linked list of defined macros and substitutes occurrences within program logic.

---

## Project Structure

| File | Description |
| :--- | :--- |
| `preprocessor_main.c` | Entry point; handles file reading and coordinates preprocessing stages. |
| `file_inclusion.c` | Expands `#include` statements by inlining header file contents. |
| `comment_removal_file.c` | Overwrites single-line and multi-line comments with whitespace. |
| `macro_handler.c` | Implements linked-list macro storage and string body expansion. |
| `header.h` | Header declarations and shared function prototypes. |
| `makefile` | Build automation script. |

---

##  Build & Usage

### 1. Build the Project
Compile all modules using `make`:
```bash
make
