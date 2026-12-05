#include <algorithm>
#include <fstream>
#include <iostream>
#include <string>
int main(int argc, char *argv[]) {
  std::ifstream file("day-3-ex.in");
  std::string str;
  std::string mapData;
  int width = 0, height = 0;
  while (std::getline(file, str)) {
    width = std::max(int(str.size()), width);
    height++;
    mapData += str;
  }

  std::cout << height << " " << width << std::endl;

  return 0;
}
