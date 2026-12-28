#!/bin/bash

echo "Building 01..."
gcc -g -Wall 01/01.c -o 01/01

echo "Running 01 test..." 
./01/01 "01/test.txt"
echo "Running 01 prod..." 
./01/01 "01/input.txt"
