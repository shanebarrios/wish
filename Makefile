SRCS = parser.c evaluator.c tokenizer.c wish.c
TARG = wish

CC = gcc
OPTS = -Wall -g
LIBS = 

BUILD_DIR = build
OBJS = $(SRCS:%.c=$(BUILD_DIR)/%.o)

all: $(TARG)

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

$(TARG): $(OBJS)
	$(CC) -o $(TARG) $(OBJS) $(LIBS)

$(BUILD_DIR)/%.o: %.c | $(BUILD_DIR)
	$(CC) $(OPTS) -c $< -o $@

clean:
	rm -rf $(BUILD_DIR) $(TARG)
