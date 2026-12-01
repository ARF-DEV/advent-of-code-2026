#include <algorithm>
#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

const std::unordered_map<std::string, int> load_map(std::string filename) {
  std::ifstream file(filename);
  std::unordered_map<std::string, int> containers;

  while (!file.eof()) {
    std::string str;
    std::getline(file, str, '\n');
    if (str == "") {
      continue;
    }
    containers[str]++;
  }

  file.close();
  return containers;
}

const int three_most(std::vector<std::pair<std::string, int>> pairs) {
  std::cout << "three most common ids are:" << std::endl;
  int value = 1;
  int i = 0;
  for (auto iter = pairs.begin(); iter != pairs.end(); iter++) {
    std::cout << iter->first << " " << iter->second << std::endl;
    value *= std::stoi(iter->first);
    i++;
    if (i == 3)
      break;
  }

  return value;
}
const int three_least(std::vector<std::pair<std::string, int>> pairs) {
  std::cout << "three least common ids are:" << std::endl;
  int value = 1;
  int i = 0;
  for (auto iter = pairs.rbegin(); iter != pairs.rend(); iter++) {
    std::cout << iter->first << " " << iter->second << std::endl;
    value *= std::stoi(iter->first);
    i++;
    if (i == 3)
      break;
  }

  return value;
}

int main(int argc, char *argv[]) {
  std::unordered_map<std::string, int> containers = load_map("day1.in");

  std::vector<std::pair<std::string, int>> pairs;
  for (auto iter = containers.begin(); iter != containers.end(); iter++) {
    std::cout << iter->first << " " << iter->second << std::endl;
    pairs.push_back(std::pair<std::string, int>{iter->first, iter->second});
  }

  std::sort(pairs.begin(), pairs.end(),
            [](const std::pair<std::string, int> &a,
               std::pair<std::string, int> &b) { return a.second > b.second; });

  std::cout << three_most(pairs) << std::endl;
  std::cout << three_least(pairs) << std::endl;
  return 0;
}
