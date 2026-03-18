# C++ Foundations

A collection of C++ programs covering foundational topics: basics, pointers, and classes.

## Project Structure

```
cpp-foundations/
├── foundation.cpp   # C++ fundamentals
├── pointer.cpp      # Pointers and memory
├── classes.cpp      # Classes and OOP
└── README.md
```

## How to Run the Code in Terminal

### Prerequisites

- **macOS**: Clang++ comes pre-installed with Xcode Command Line Tools.
  ```bash
  xcode-select --install   # run this if clang++ is not found
  ```

### Compile and Run a File

From the project directory:

```bash
cd ~/cpp-foundations
```

**Compile** a `.cpp` file (using C++17):

```bash
clang++ -std=c++17 -g foundation.cpp -o foundation
```

**Run** the compiled program:

```bash
./foundation
```

### Quick Reference for Each File

| File               | Compile                                            | Run            |
| ------------------ | -------------------------------------------------- | -------------- |
| `foundation.cpp`   | `clang++ -std=c++17 -g foundation.cpp -o foundation` | `./foundation` |
| `pointer.cpp`      | `clang++ -std=c++17 -g pointer.cpp -o pointer`       | `./pointer`    |
| `classes.cpp`      | `clang++ -std=c++17 -g classes.cpp -o classes`        | `./classes`    |

### Run from VS Code

This project includes a VS Code task. With a `.cpp` file open, press **Cmd + Shift + B** to compile and run it automatically.

---

## How to Commit Changes to GitHub

### First-Time Setup (one time only)

1. **Initialize a git repository:**

   ```bash
   cd ~/cpp-foundations
   git init
   ```

2. **Create a `.gitignore`** to keep compiled files out of the repo:

   ```bash
   echo -e "# Compiled binaries\nfoundation\npointer\nclasses\n\n# Debug symbol folders\n*.dSYM/\n\n# macOS\n.DS_Store" > .gitignore
   ```

3. **Stage and commit everything:**

   ```bash
   git add .
   git commit -m "Initial commit"
   ```

4. **Create a repository on GitHub** (via [github.com/new](https://github.com/new)), then link it:

   ```bash
   git remote add origin https://github.com/YOUR_USERNAME/cpp-foundations.git
   git branch -M main
   git push -u origin main
   ```

   Replace `YOUR_USERNAME` with your GitHub username.

### Day-to-Day Workflow

After making changes to your code:

```bash
# 1. Check what changed
git status

# 2. Stage your changes
git add .

# 3. Commit with a descriptive message
git commit -m "Add pointer examples"

# 4. Push to GitHub
git push
```

### Useful Git Commands

| Command                | Description                        |
| ---------------------- | ---------------------------------- |
| `git status`           | See changed/staged files           |
| `git diff`             | See line-by-line changes           |
| `git log --oneline`    | View commit history (short format) |
| `git pull`             | Pull latest changes from GitHub    |
