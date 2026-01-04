# Makefile for C Programs Collection
# Usage: make all, make clean, make help

CC = gcc
CFLAGS = -Wall -Wextra -std=c99
LDFLAGS = -lm

# Colors for terminal output
GREEN = \033[0;32m
YELLOW = \033[0;33m
NC = \033[0m # No Color

.PHONY: all clean help

help:
	@echo "C Programs Collection - Build System"
	@echo ""
	@echo "Usage:"
	@echo "  make help      - Show this help message"
	@echo "  make all       - Compile all programs"
	@echo "  make clean     - Remove all compiled binaries"
	@echo "  make <program> - Compile a specific program"
	@echo ""
	@echo "Example:"
	@echo "  cd 01-basics/hello-world && make"
	@echo ""

all:
	@echo "Compiling all programs..."
	@find . -name "*.c" -exec dirname {} \; | sort -u | while read dir; do \
		echo "Compiling in $$dir..."; \
		(cd "$$dir" && for f in *.c; do \
			$(CC) $(CFLAGS) "$$f" -o "$${f%.c}" $(LDFLAGS) 2>/dev/null || true; \
		done); \
	done
	@echo "Done!"

clean:
	@echo "Cleaning compiled binaries..."
	@find . -type f -name "*.exe" -delete 2>/dev/null || true
	@find . -type f -name "*.out" -delete 2>/dev/null || true
	@find . -type f -name "*.o" -delete 2>/dev/null || true
	@find . -type f -perm +111 ! -name "*.c" ! -name "*.md" ! -name "Makefile" ! -name "*.sh" -delete 2>/dev/null || true
	@echo "Done!"

