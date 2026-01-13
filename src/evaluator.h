#ifndef EVALUATOR_H
#define EVALUATOR_H

struct cmd;
typedef struct cmd cmd_t;

struct wish;
typedef struct wish wish_t;

int eval_command(wish_t *wish, cmd_t *cmd);

#endif
