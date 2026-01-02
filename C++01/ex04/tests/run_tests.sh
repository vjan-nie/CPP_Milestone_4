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

printf "1) ERROR:\n\n"

printf "Invalid number of arguments:\n\n"
run ./replace
printf "\n"
run ./replace a
printf "\n"
run ./replace sdgsdg dfbdff dfbdfb sdfv
printf "\n"

printf "Invalid file:\n\n"
run ./replace aef dsf sdgfs
printf "\n"

printf "Empty strings:\n\n"
run ./replace "" test rabbit
printf "\n"
run ./replace "" "" ""
printf "\n"

printf "Empty file:\n\n"
run ./replace tests/empty hey ho
printf "\n"

printf "2) Good and silent:\n\n"
run ./replace tests/file1 test rabbit
printf "\n"
run ./replace tests/file2.txt test rabbit
printf "\n"
run ./replace tests/file3 test rabbit
printf "\n"
run ./replace tests/file4 test rabbit
printf "\n"
run ./replace tests/file5 test rabbit
printf "\n"

printf "3) No occurrence:\n\n"
run ./replace tests/file6 text rabbit
printf "\n"

#rm tests/*.replace
