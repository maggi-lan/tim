# tim

- tim is basically vim but worse : (

- currently working on making it better

- yes, this is just one of those attempts to reinvent the wheel for no reason

## Requirements

- C compiler (GCC or Clang)
- CMake (>= 3.23)
- POSIX-compliant terminal environment (Linux / macOS)

## Build

```bash
cmake -B build
cmake --build build
```

## Run

```bash
./build/tim <filename>
```

## Keybindings

### Normal Mode

| Keybinding             | Action                           |
| ---------------------- | -------------------------------- |
| `h`/ `←`               | Move cursor left                 |
| `j`/ `↓`               | Move cursor down                 |
| `k`/ `↑`               | Move cursor up                   |
| `l`/ `→`               | Move cursor right                |
| `0` / `Home`           | Move to start of line            |
| `$` / `End`            | Move to end of line              |
| `Ctrl-u` / `Page Up`   | Scroll page up                   |
| `Ctrl-d` / `Page Down` | Scroll page down                 |
| `x` / `Delete`         | Delete character at cursor       |
| `i` / `Insert`         | Enter Insert mode (at cursor)    |
| `a`                    | Enter Insert mode (after cursor) |
| `:`                    | Enter Command mode               |

### Insert Mode

| Keybinding             | Action                         |
| ---------------------- | ------------------------------ |
| Printable characters   | Insert text character          |
| `Tab`                  | Insert tab space               |
| `←`, `↓`, `↑`, `→`     | Move cursor                    |
| `Backspace` / `Ctrl-h` | Delete character before cursor |
| `Delete`               | Delete character under cursor  |
| `Enter`                | Insert newline                 |
| `Esc`                  | Return to Normal mode          |

### Command Mode

| Command / Key          | Action                                                   |
| ---------------------- | -------------------------------------------------------- |
| `:w`                   | Save changes to file                                     |
| `:q`                   | Quit (blocks exit if unsaved changes exist)              |
| `:q!`                  | Force quit (discards unsaved changes)                    |
| `:wq`                  | Save changes and quit                                    |
| `Backspace` / `Ctrl-h` | Delete command character (exits to Normal mode if empty) |
| `Enter`                | Execute command and return to Normal mode                |
| `Esc`                  | Cancel command and return to Normal mode                 |

## TODO

- [ ] few optimizations (pre-allocating nodes, buffered edits)

- May add these features in the future...
  - line numbers
  - syntax highlighting
  - auto indentation
  - search feature
  - undo/redo
  - visual mode (yank/paste/delete)
  - more vim motions
