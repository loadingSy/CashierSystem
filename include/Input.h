#pragma once
#include <string>
#include <utility>


template<typename T>
T getNumber(std::string prompt, std::pair<T, T> range = {0,0});

std::string getString(std::string prompt, std::pair<int, int> length = {0,0}, bool allowSpace = true, bool allowEmpty = false);

char getChar(std::string prompt, bool allowSpace = false, bool allowEmpty = false);

void waitForEnter();