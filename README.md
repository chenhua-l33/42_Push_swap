*This activiity has been created as part of the 42 curriculum by chenhli and yuexu*

# Description

The project is divided into following parts:

- ft\_ops\*.c: primitive operations and specifications on stack a or stack b
- ft\_parse\_\*.c: accepting input from cml and parse input(nums, flags, input)
- ft\_*\_algo.c: the different algorithms to do sorting
- ft\_*\_helper.c: different helper functions(string, stack, benchmarking)

## Algorithmic Choices

All values are initialized onto stack a first.

For simple algorithm, selection sort is used, finding the minimal value first and the rotate to the top and push onto stack b, then after stack b is filled all onto stack a, in this way stack a is sorted with min value on top max value on bottom. The rotation happens where fewer operations is needed.

# Instructions

# Resources

# LLM Usage

Claude and Deepseek are used to help with brainstorming and debugging.
