#!/bin/bash

echo "Building 01..."
gcc -g -Wall 01/01.c -o 01/01

echo "Running 01 test..." 
test01=$(./01/01 "01/test.txt" | tee /dev/tty) 
if [[ $(cat "01/test_result.txt") == $test01 ]]; then
	echo -e "\033[0;32m Unit Test OK!\033[0m"
else
	echo -e "\033[0;31m Unit Test failed!\033[0m"
fi
echo "Running 01 prod..." 
./01/01 "01/input.txt"
