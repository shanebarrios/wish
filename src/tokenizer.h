#ifndef TOKENIZER_H
#define TOKENIZER_H

#include "common.h"

enum token_type { TOK_WORD, TOK_AMP, TOK_REDIR_OUT, TOK_EOF };

enum tokenizer_result { TOKENIZER_SUCCESS = 0, TOKENIZER_UNCLOSED_QUOTE };

struct token {
  enum token_type type;
  char *str;
};

// Allocates memory for token array and places in *tokens
// Must free with tokens_free()
enum tokenizer_result tokenize(const char *line, struct token **tokens);

void tokens_free(struct token *tokens);

void token_print(struct token token);

void token_list_print(struct token *tokens);

const char *token_type_to_str(enum token_type type);

#endif
