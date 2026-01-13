#ifndef PARSER_H
#define PARSER_H

enum cmd_type { CMD_BASE, CMD_LIST };

enum redir_type { REDIR_OUTPUT };

enum builtin_type {
  BUILTIN_EXIT = 0,
  BUILTIN_CD,
  BUILTIN_PATH,
  NUM_BUILTIN_CMDS
};

struct cmd;

struct redir {
  enum redir_type type;
  int fd;
  char *file;
  struct redir *next;
};

struct cmd_leaf {
  char **argv;
  int argc;
  int backgrounded;
  struct redir *redirs;
};

struct cmd_list {
  struct cmd *left;
  struct cmd *right;
};

typedef struct cmd {
  enum cmd_type type;
  union {
    struct cmd_leaf base;
    struct cmd_list list;
  };
} cmd_t;

struct token;

cmd_t *parse(struct token *tokens);

void cmd_free(cmd_t *cmd);

#endif
