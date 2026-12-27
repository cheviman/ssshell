#ifndef SHELL_SHELL_H
#define SHELL_SHELL_H

#include <stdbool.h>
#include <stddef.h>

#include "line.h"

void shell_init(void);
void shell_deinit(void);

const char *shell_prompt_get(void);
void shell_prompt_set(const char *prompt);

line_t shell_line_get(void);

/* false at the end of the input: Ctrl+D, or a script that has no more lines */
bool shell_readline(void);

void shell_history_add(const line_t *line);

void shell_clear(void);

#endif /* SHELL_SHELL_H */
