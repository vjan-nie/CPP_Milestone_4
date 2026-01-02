#!/bin/bash

run() {
	printf "    > %s " "$*"
	valgrind --leak-check=full --error-exitcode=42 "$@" 2>/dev/null
	exit_code=$?

	if [ $exit_code -eq 42 ]; then
		printf "[VALGRIND ERROR]\n"
	else
		printf "[OK]\n"
	fi
}

run ./harl
