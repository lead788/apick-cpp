#include <iostream>

#include "apick/client.hpp"

int main() {
	std::cout << "apick " << apick::kVersion << ", services: " << apick::services::kCount << "\n";
	return 0;
}
