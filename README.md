<div align="center">

# Final Stumper
### Epitech - C Programming Essentials | Year 1

![Language](https://img.shields.io/badge/language-C-blue?style=for-the-badge)
![Year](https://img.shields.io/badge/year-2023-lightgrey?style=for-the-badge)
![Grade](https://img.shields.io/badge/grade-8%2F13_tests-yellow?style=for-the-badge)

</div>

End-of-module exam for CPE-101. The idea: each "rush" exercise from earlier in the module produces a different ASCII shape. This program reads that shape on stdin and figures out which exercise drew it, then prints the name and dimensions.

## What I built

`rush3` — reads a full ASCII shape from stdin into a buffer, measures its width and height, and classifies it by inspecting key characters at specific positions.

Shape detection works by looking at the first character and the layout:
- `'o'` at the start identifies `rush1-1` (rectangle with rounded corners)
- `'*'` or `'/'` identifies `rush1-2` (diagonal line, with `'*'` for 1D and `'/'` for 2D)
- `'B'` identifies a three-way ambiguity (`rush1-3 || rush1-4 || rush1-5`) since all three produce the same output for a 1x1 grid
- `'A'` triggers further disambiguation based on position of the character in the grid

If nothing matches, the program prints `none`.

## Architecture

```
src/
  main.c      -- reads stdin into buffer, calls rush3()
  rush3.c     -- detection logic: get_width, get_height, put_type
include/
  rush3.h
  my.h
lib/my/       -- personal C library (my_putstr, my_put_nbr, etc.)
```

## Building

```bash
make
./rush3       # pipe a rush output into it
```

Example usage:

```bash
./rush1-1 4 4 | ./rush3    # [rush1-1] 4 4
./rush1-2 3 4 | ./rush3    # [rush1-2] 3 4
./rush1-4 1 1 | ./rush3    # [rush1-3] 1 1 || [rush1-4] 1 1 || [rush1-5] 1 1
```

## Key implementation details

Width is measured by counting characters up to the first `\n` or `\0`. Height counts the number of newlines in the buffer. Together they give enough context to uniquely identify most shapes.

The ambiguous `'B'` case (rush1-3/4/5 all produce the same single character) is handled by printing all three names separated by `||` — technically correct since the shapes are indistinguishable from the output alone.

## What I learned

- Reading from stdin in a loop with `read()` until EOF
- Pattern recognition on raw character buffers without parsing libraries
- How to use a personal lib linked as a static library via Makefile

---

*Part of my [Epitech](https://www.epitech.eu/) curriculum - Promo 2028.*  
*See all my Epitech projects at [github.com/FLOWleplusbeau](https://github.com/FLOWleplusbeau)*
