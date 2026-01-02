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

printf "Wrong argc:\n"

run ./harlFilter

run ./harlFilter DEBUG DEBUG

printf "Invalid level:\n"

run ./harlFilter fsgfdgsfg

run ./harlFilter ""

printf "DEBUG:\n"

run ./harlFilter DEBUG

printf "INFO:\n"

run ./harlFilter INFO

printf "WARNING:\n"

run ./harlFilter WARNING

printf "ERROR:\n"

run ./harlFilter ERROR