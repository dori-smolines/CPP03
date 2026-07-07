*This project has been created as part of the 42 curriculum by smolines.*

# CPP Module 03

## Description

This repository contains the exercises of **Module 03** of the C++ curriculum at 42. Building on Modules 00 to 02, this module introduces **inheritance**, one of the core pillars of Object-Oriented Programming.

The central topic of this module is a small family of robots — `ClapTrap`, `ScavTrap`, `FragTrap`, and `DiamondTrap` — used to explore single and multiple inheritance, constructor/destructor chaining, and the diamond inheritance problem.

### Exercise 00 — Aaaaand... OPEN!

A first `ClapTrap` class with private attributes:
- Name (passed as a constructor parameter), hit points (10), energy points (10), and attack damage (0).
- `attack(target)`, `takeDamage(amount)`, and `beRepaired(amount)` member functions, each printing an explicit message describing the action.
- Attacking and repairing each cost 1 energy point; ClapTrap can't act if it has no hit points or energy points left.

### Exercise 01 — Serena, my love!

`ScavTrap` inherits from `ClapTrap`:
- Reuses and adapts `ClapTrap`'s constructor/destructor, with its own distinct messages.
- Overrides attributes: hit points (100), energy points (50), attack damage (20).
- Adds its own special ability: `guardGate()`, putting the ScavTrap into Gate keeper mode.
- Construction/destruction chaining is demonstrated in the tests: constructing a `ScavTrap` always constructs its `ClapTrap` base first, and destruction happens in reverse order.

### Exercise 02 — Repetitive work

`FragTrap` inherits from `ClapTrap`, following the same logic as `ScavTrap` but with its own values and messages:
- Hit points (100), energy points (100), attack damage (30).
- Adds its own special ability: `highFivesGuys()`, displaying a positive high-fives request.

### Exercise 03 — Now it's weird!

`DiamondTrap` inherits from **both** `ScavTrap` and `FragTrap`, which themselves both inherit from `ClapTrap` — the classic diamond inheritance case, solved with virtual inheritance so that only one `ClapTrap` sub-object is ever created.
- Hit points from `FragTrap`, energy points from `ScavTrap`, attack damage from `FragTrap`, `attack()` from `ScavTrap`.
- Has its own `name` attribute (matching `ClapTrap`'s attribute naming), distinct from `ClapTrap::name` (built from the constructor parameter with a `_clap_name` suffix).
- Adds its own special ability: `whoAmI()`, displaying both its own name and its ClapTrap name.

## Instructions

### Compilation

```bash
make
```

Run inside each exercise's directory (`ex00/` through `ex03/`). Each Makefile compiles the corresponding source files with `c++ -Wall -Wextra -Werror` (compatible with `-std=c++98`), and includes the required `$(NAME)`, `all`, `clean`, `fclean`, and `re` rules.

### Running

```bash
./clap_trap    # ex00
./scav_trap    # ex01
./frag_trap    # ex02
./diamond_trap # ex03
```

Each exercise ships with its own `main.cpp`, demonstrating construction/destruction chaining, attacks, repairs, and the special abilities of each robot class.

## Resources

- [Wikipedia — Inheritance (object-oriented programming)](https://en.wikipedia.org/wiki/Inheritance_(object-oriented_programming))
- [Wikipedia — Multiple inheritance / Diamond problem](https://en.wikipedia.org/wiki/Multiple_inheritance)
- General documentation on virtual inheritance and the Orthodox Canonical Form in C++98

**AI usage:** AI assistance was used to help draft and structure this README file (organizing sections, describing each exercise's behavior and usage) based on the actual project source code and the official subject requirements. No AI-generated code was used in the implementation of the exercises themselves; all class design and logic were written and understood by the author.

