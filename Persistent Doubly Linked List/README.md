<div align="center">

# 🔗 Persistent Doubly Linked List

**A linked list that remembers you, even after you close it.**

![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![Interface](https://img.shields.io/badge/Interface-Terminal-333333?style=for-the-badge&logo=gnubash&logoColor=white)
![Storage](https://img.shields.io/badge/Storage-File%20Based-2ea44f?style=for-the-badge)

```
NULL <- [ 10 ] <-> [ 20 ] <-> [ 30 ] -> NULL
```

</div>

---

## ✨ Features

- ➕ Insert at the beginning or end
- ❌ Delete from the beginning or end
- 🔁 Display forward and backward
- 💾 Auto-saves to `list.txt` after every operation
- 📂 Reloads your list on the next run
- 🎨 Colored terminal menu

## 🚀 Getting Started

```bash
git clone https://github.com/<your-username>/<repo-name>.git
cd <repo-name>
g++ doubly_linked_list.cpp -o dll
./dll
```

On Windows, run `dll.exe` instead of `./dll`.

## 🎮 Menu

| Key | Action |
|:---:|---|
| `1` | Insert at beginning |
| `2` | Insert at end |
| `3` | Delete from beginning |
| `4` | Delete from end |
| `5` | Display forward |
| `6` | Display backward |
| `7` | Exit |

## 🖥️ Example

For a list holding 10, 20 and 30:

```
list(forward) :10<->20<->30<->NULL
list(backward) :30<->20<->10<->NULL
```

## 💾 How Persistence Works

The list is stored as plain text in `list.txt`:

```
10<->20<->30<->NULL
```

At startup, `loadFromFile()` reads each number, skips the `<->`, and rebuilds both the `next` and `prev` links. It stops when it reaches `NULL`.

## 🧠 Concepts Used

`Doubly linked lists` · `Pointers` · `Dynamic memory` · `File handling` · `ANSI escape codes`

## ⚠️ Known Limitation

Input must be a whole number. Typing a letter makes the menu loop endlessly (press `Ctrl+C` to stop).

## 🛣️ Future Ideas

- [ ] Validate user input
- [ ] Insert and delete at any position
- [ ] Search for a value
- [ ] Use `new` / `delete` instead of `malloc` / `free`

---

<div align="center">

Made by **Taranveer** · ⭐ Star this repo if it helped you!

</div>
