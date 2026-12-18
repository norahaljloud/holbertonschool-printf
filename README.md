# holbertonschool-printf

A C implementation of a limited set of printf conversions: %c, %s, %%, %d and %i.

## AI-Assisted Code Reviewer

Primary focus: Variadic Argument Handling (va_list).

- [Review prompt](AI_PROMPT.md)
- [AI review](AI_REVIEW.md)
- [Technical analysis](ANALYSIS.md)
- [Reflective blog post](POST.md)

Reviewed baseline: [25a8c9a](https://github.com/norahaljloud/holbertonschool-printf/commit/25a8c9a6b9e09265f6abdc6a701854aa82a05358).

Corrective implementation: [9e6307e](https://github.com/norahaljloud/holbertonschool-printf/commit/9e6307e).

## Build

Compile with your own external test main:

    gcc -Wall -Wextra -Werror -pedantic -std=gnu89 -I. /path/to/test.c _printf.c print_chars.c print_nums.c -o printf_test

The review documents distinguish the original implementation from subsequent changes and record the test limitations. The report and blog are AI-assisted drafts for individual review before submission.

## Published Article

[Can AI Reliably Review Low-Level C Code? A Critical Analysis of printf and Variadic Arguments](https://medium.com/@15794_86588/can-ai-reliably-review-low-level-c-code-a-critical-analysis-of-printf-and-variadic-arguments-8a0fa56a3616)
