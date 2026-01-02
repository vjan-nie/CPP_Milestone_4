#!/bin/bash

#./Account > tests/my_log

./tests/replace tests/subject_log "[19920104_091532]" "A"

./tests/replace tests/my_log "[20251215_071604]" "A"

diff tests/subject_log.replace tests/my_log.replace

rm tests/*.replace