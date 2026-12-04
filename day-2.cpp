
#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>

const int getRobotDistanceAfterInstructions(std::string program);
std::string rearrageProgram(std::string program);

int main(int argc, char *argv[]) {
  std::ifstream file("day-2-ex.in");
  std::string program;

  while (std::getline(file, program)) {
    auto newProgram = rearrageProgram(program);
    std::cout << program << " " << newProgram << std::endl;

    const int distance = getRobotDistanceAfterInstructions(newProgram);
    std::cout << program << " " << distance << std::endl;
  }
  return 0;
}

std::string rearrageProgram(std::string program) {
  std::unordered_map<char, int> colorFreq;
  for (char color : program) {
    colorFreq[color]++;
  }
  int pos = 0;
  std::string pattern = "rvbgyo"; // arrage based on largest distance from r
  std::string newProgram = "";

  for (char c : pattern) {
    while (colorFreq[c] > 0) {
      newProgram += c;
      colorFreq[c]--;
    }
  }

  return newProgram;
}

const int getRobotDistanceAfterInstructions(std::string program) {
  std::string pattern = "roygbv";
  int position = 1;
  int currentProgramIdx = 0;
  while (currentProgramIdx < program.size()) {
    int patternPos = position % pattern.size();
    if (pattern[patternPos] == program[currentProgramIdx]) {
      currentProgramIdx++;
    }
    position++;
  }

  return --position;
}
