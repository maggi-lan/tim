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

Here is a list of basic vim keybinds that are available...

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
| `Delete`               | Delete character at cursor     |
| `Enter`                | Insert newline                 |
| `Esc`                  | Return to Normal mode          |

### Command Mode

Type the command and hit `Enter` to execute it

| Command / Key | Action                                         |
| ------------- | ---------------------------------------------- |
| `:w`          | Save changes to file and return to Normal mode |
| `:q`          | Quit (blocks exit if unsaved changes exist)    |
| `:q!`         | Force quit (discards unsaved changes)          |
| `:wq`         | Save changes and quit                          |
| `Esc`         | Cancel command and return to Normal mode       |

## TODO

- [x] core: text buffer (AVL-balanced rope)
- [x] core: load/save file
- [x] ui: render lines
- [x] ui: cursor movement
- [x] ui: horizontal/vertical scrolling and cursor snapping
- [x] ui: status/message bar
- [x] feature: normal mode (with few vim motions)
- [x] feature: insert mode
- [x] feature: command mode (save/quit)
- [ ] ui: line numbers
- [ ] feature: auto indentation
- [ ] optimization: buffer edits
- [ ] optimization: coalesce leaves
- [ ] feature: undo/redo
- [ ] feature: regex (or simple text) search
- [ ] feature: visual mode (yank/paste/delete)
- [ ] feature: syntax highlighting
- [ ] MORE VIM MOTIONS
