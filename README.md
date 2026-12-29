# Whack-On-Beat

This software lets a robotic arm play a rhythm game. The arm has to press the buttons exactly on the beat of the music. The project is still in progress.

The project has two parts:

- The game: a Whack-a-Mole game that turns into a rhythm boss fight.
- The robot player: an SO-101 arm that will play the game on a box of five arcade buttons.


## What Is Running Right Now

Right now, only the game can be played. The robot part has not been built yet.

What works in the game:

- The Whack-a-Mole round: moles pop up from the holes and you click them to score.
- Boss fight: The king mole can be attacked.
- Rhythm circle: Random assign on the hands of the boss. The circle's beat matches song's beat.

**Note**: The fight lasts until the song ends. You win if the King's health reaches zero before then.

What is not done yet:

- Dataset for Robotics arm.
- Connecting buttons with the game
- Connecting the game with Arduino
- Support for more than one song in the boss fight.


## Current Support

| Machine | Status |
| --- | --- |
| macOS | Supported. This is where the game is developed and tested. |
| Linux (Ubuntu) | Have not been tested |
| Windows | Not supported yet. |
| Raspberry Pi 3B | Under development |


## How to Run the Program

### 1. Install the tools

C++20 and above compiler, CMake, Python 3 and Conan 2.

On macOS:

```
xcode-select --install
brew install cmake python
pip3 install conan
```

On Ubuntu:

```
sudo apt install build-essential cmake python3-pip
pip3 install conan
```

If this is the first time you use Conan on this computer, run this once:

```
conan profile detect
```

### 2. Get the code

```
git clone https://github.com/MrDopper/RobotControlStudio.git
cd RobotControlStudio/WhackOnBeat/game
```

### 3. Build

```
./run.sh
```

This downloads SDL3, SDL3_image and SDL3_mixer through Conan, then builds the game into the `build` folder. The first build takes a few minutes. Later builds are faster.

### 4. Play

```
./execute.sh
```

### 5. Clean up (optional)

To delete the build folder and clean all the cache:

```
./cleanUp.sh
```

To also delete the libraries that Conan downloaded:

```
./cleanUp.sh --conan
```


## How to Play

1. Hit the mole to receive 10 points.
2. The point is your health in later game.
2. When the round ends, entering Boss's zone. 
3. Circles appear on each hand based on the beat of the music.
4. Excellent gives 30, good gives 20, bad give none. 
5. There are 3 stages depend on the stage of the music. 
5. You win when you kill the boss before the music ends.


## Credits

See `docs/CREDITS.md` for the music and art credits.

## Research 

see `docs/Research_Paper` to read more on how rhythm game works.
