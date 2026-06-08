# 🎮 so_long

## 📖 Overview

**so_long** is a simple 2D game project from the 42 school curriculum, built using the **MiniLibX** graphics library.

The goal of the game is to navigate a character through a map, collect all items, and reach the exit in as few moves as possible.

---



![alt text](<Screenshot from 2026-06-08 20-48-46.png>)


## 🎯 Objective

- Parse and validate a `.ber` map file
- Render a 2D game window using MiniLibX
- Handle player movement with keyboard input
- Implement basic game rules and collision detection
- Ensure all collectibles are reachable before allowing completion

---

## 🗺️ Map Elements

| Character | Description        |
|----------|--------------------|
| `0`      | Empty space        |
| `1`      | Wall               |
| `P`      | Player starting position |
| `C`      | Collectible item   |
| `E`      | Exit               |

---

## 🎮 Controls

| Key       | Action         |
|----------|----------------|
| W / ↑    | Move up        |
| A / ←    | Move left      |
| S / ↓    | Move down      |
| D / →    | Move right     |
| ESC      | Quit game      |

---

## 🧩 Game Rules

- The map must be fully surrounded by walls (`1`)
- The player must collect **all collectibles (`C`)** before exiting
- There must be exactly **one player (`P`)**
- There must be at least one collectible and one exit
- The player cannot walk through walls
- The game ends when all collectibles are gathered and the exit is reached
- The number of moves is displayed during gameplay

---

## ⚙️ Usage

Build the project using:

</> Bash
make

Run the game:

./so_long maps/map.ber


## Skills Learned
Skills Learned
C programming
Event-driven programming
Basic 2D graphics with MiniLibX
Map parsing and validation
Memory management
Game logic implementation