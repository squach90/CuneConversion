# CuneConversion

*CuneConversion* is a conversion tools to convert **imperial** value to **metric** value, **Create in C**.

*(Yes the name means "It's a conversion" but in french 🇫🇷)*

### Example

| CunEcho    | Echo      |
| ------------- | ------------- |
| <img src="assets/CunEcho.png" width="200"> | <img src="assets/Echo.png" width="200"> |
| <img src="assets/CunEcho-n.png" width="200"> | <img src="assets/Echo-n.png" width="200"> |

### How to use it ?

It's kind of simple you just need to get `gcc` and run one command *(if you didn't already have it)*

#### With `Makefile`:

You can if you want, create the executable your self. For this you need to execute those commands: 

```bash
git clone https://github.com/squach90/CuneConversion.git
cd CuneConversion
make
```
And run it with:
```bash
./main
```
---

#### With `./main` (The simplest):

```bash
git clone https://github.com/squach90/CuneConversion.git
cd CuneConversion
./main
```

**And boom! you can use this useless conversion tools ! 🫠**

## Dependencies

- **Standard C** – `stdio.h`, `string.h`, `stdlib.h`
- **POSIX / Terminal** – `unistd.h`, `termios.h`
- **[choiceMaker.h](https://github.com/squach90/CuneConversion/blob/main/includes/choiceMaker.h)** *(Created by **me** ✨)*

> Anyone is free to copy, modify, publish, use, compile, sell, or distribute this software, either in source code form or as a compiled binary, for any purpose, commercial or non-commercial, and by any means.