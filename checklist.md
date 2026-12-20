
## 1. `push_swap.h`
- [ ] Fix mismatches:
- [ ] Extend `t_ctx` with what bench needs: the disorder (double), the strategy selected by flag, and the name and complexity strings (or an enum you map to strings).
- [ ] Make sure `t_ctx` is declared before any prototype that uses it.

## 2. Makefile
- [ ] Add a header dependency (`$(OBJS): push_swap.h`) so header changes rebuild.
- [ ] Link the executable from the objects (no `ar`).
- [ ] Check there is no relink: run `make` twice and the second run should say nothing to do.

## 3. Output layer (`ft_bench.c`, `ft_ops*.c`)
- [ ] Move `op_rrr` into `ft_ops2.c` or `ft_ops.c` so the op files stay together. Check the 5-functions-per-file limit when you do.
- [ ] `ft_compute_disorder`: change the return type to `double`. `return (0.0)` then makes sense.
- [ ] Think about whether `emit` should count ops always or only when `bench` is set. Pick one and keep it consistent.

## 4. String and printf helpers
- [ ] Hand-test `ft_printf(2, "%.2f%%", 0.4993)` against what the subject shows (`49.93%`). Also try `0.0`, `1.0` and `0.05`.
- [ ] Make sure whatever you pass for `%.2f` is a `double`, not an `int`.

## 5. Parsing (`ft_input_parse*.c`)
- [ ] In `ft_atoli`: stop or flag overflow inside the loop. A long digit string must not wrap into the int range.
- [ ] In `input_check`: invert the condition (error when out of range **or** duplicate), and fix `err_exit` → `error_exit`.
- [ ] Rename `ft_strcmp` to something that doesn't invert the usual meaning (e.g. `ft_streq`).
- [ ] Decide how flags are recorded. Either `ft_flag` fills `ctx`, or you write a separate `parse_flags(argc, argv, ctx)`.
- [ ] Decide and write down: conflicting flags, flags after numbers, single quoted argument.

## 6. Helpers
- [ ] `ft_adaptive_algo.c`, `ft_medium_algo.c`, `ft_complex_algo.c`: add `#include "push_swap.h"`. For now stub the strategy bodies so the project builds. Remove the `0. 2 <= i < 0.5` chain and the `bidex` placeholder. Use plain `if` / `else if`.

## 7. `main.c` skeleton
- [ ] Zero-initialize `ctx`.
- [ ] Parse flags and numbers. With no numbers, print nothing and return.
- [ ] Compute disorder once, before any move, and store it in `ctx`.
- [ ] Call a dispatcher that picks the strategy.
- [ ] If `--bench` is set, print the report to **stderr** via `ft_printf(2, ...)`.
- [ ] Free the array and any stacks on every path (success and error).

## 8. Norm and cleanup
- [ ] Run `norminette`. Fix tabs vs spaces in `ft_adaptive_algo.c`.
- [ ] Decide whether to keep the `int (i) = 0;` style. I'd write plain declarations at the top of each function instead.
- [ ] Check the function line count, variable count (max 5) and functions per file (max 5).
- [ ] Fix the file header names that don't match the filename.

## 9. Foundation sanity tests (before touching the algorithms)
- [ ] `./push_swap` prints nothing.
- [ ] `./push_swap 1 2 3` compiles and prints nothing, and exits cleanly.
- [ ] `./push_swap 0 one 2 3` prints `Error` on **stderr** (check with `2>/dev/null`).
- [ ] Duplicates: `3 2 3`, `0 -0`.
- [ ] Range: `2147483647`, `2147483648`, `-2147483648`, `-2147483649`, a 30-digit number.
- [ ] `+5`, `-`, `+`, an empty string.
- [ ] valgrind on every error path.

Tests for the strategies come after they exist. Once all of this passes, tell me and we'll move on to making each strategy emit through `op_*`.

Keep a short note as you go of which pieces you used AI for, since the README "Resources" section must say which tasks and parts. Before you move on, explain `emit`, `ctx` and the parsing flow to each other without looking at the code.