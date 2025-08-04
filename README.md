# Catch_the_rabbit-game
Developed a pc game using c++ and html to host for the TECH-FEST 
# 🐰 Catch the Rabbit! 🥕

A fun and interactive **terminal-based game** built in **C++** where a sneaky rabbit hides behind carrot plants — and your job is to guess where!


---

## 🎮 Game Concept

The rabbit 🐇 pops up behind one of 3 carrot plants 🥕. You get a sneak peek for a few seconds — then it hides!

Your mission:
- Remember its position (0, 1, or 2).
- Enter the correct number.
- Get a point for each correct guess.

---

## 🧒 Who Can Play?

- Kids aged 5+
  

---

## ✨ Features

- 🌿 ASCII plant and rabbit visuals
- 🕒 Delayed reveal using `std::this_thread`
- 🎯 Score system (10 rounds)
- 💻 Lightweight terminal app

---

## 📥 How to Run

### 🔧 Requirements
- C++11 or higher
- A terminal/command prompt

### 🔨 Compile the game

For Linux/macOS:
```bash
g++ -std=c++11 run_bunny_run.cpp -o bunny_game
./bunny_game
