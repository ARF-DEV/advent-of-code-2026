#include <algorithm>
#include <fstream>
#include <iostream>
#include <ostream>
#include <string>
void printPoint(std::string mapData, int width, int height,
                std::pair<int, int> p);
int dist(std::pair<int, int> p1, std::pair<int, int> p2);
char getCharFromMapData(std::string mapData, int width, int height,
                        std::pair<int, int> coor);
int main(int argc, char *argv[]) {
  std::ifstream file("day-3.in");
  std::string str;
  std::string mapData;
  int width = 0, height = 0;
  while (std::getline(file, str)) {
    width = std::max(int(str.size()), width);
    height++;
    mapData += str;
  }
  file.close();
  std::cout << height << " " << width << std::endl;

  for (int y = 0; y < height; y++) {
    for (int x = 0; x < width; x++) {
      std::cout << mapData[(y * width) + x];
    }
    std::cout << std::endl;
  }
  int count = 0;
  for (int start = 0; start < mapData.size(); start++) {

    int startX = start % width;
    int startY = start / width;
    int sWidth = 1;
    int sHeight = 1;

    while (startX + sWidth < width && startY + sHeight < height) {
      bool isSquare = true;
      std::pair<int, int> topLeft(startX, startY);
      std::pair<int, int> topRight(startX + sWidth, startY);
      std::pair<int, int> bottomLeft(startX, startY + sHeight);
      std::pair<int, int> bottomRight(startX + sWidth, startY + sHeight);
      // if (getCharFromMapData(mapData, width, height, topLeft) != '#') {
      //   isSquare = false;
      // }
      // if (getCharFromMapData(mapData, width, height, topRight) != '#') {
      //   isSquare = false;
      // }
      // if (getCharFromMapData(mapData, width, height, bottomLeft) != '#') {
      //   isSquare = false;
      // }
      // if (getCharFromMapData(mapData, width, height, bottomRight) != '#') {
      //   isSquare = false;
      // }
      // if (isSquare) {
      //   count++;
      // }

      // std::cout << "start" << std::endl;
      std::pair<int, int> rTopLeft(startX + 0, startY + 0);
      std::pair<int, int> rTopRight(startX + sWidth, startY + 0);
      std::pair<int, int> rBottomLeft(startX + 0, startY + sHeight);
      std::pair<int, int> rBottomRight(startX + sWidth, startY + sHeight);
      while (rTopLeft != topRight && rTopRight != bottomRight &&
             rBottomRight != bottomLeft && rBottomLeft != topLeft) {
        isSquare = true;
        // std::cout << "===============" << std::endl;
        // printPoint(mapData, width, height, rTopLeft);
        // printPoint(mapData, width, height, rTopRight);
        // printPoint(mapData, width, height, rBottomRight);
        // printPoint(mapData, width, height, rBottomLeft);
        if (getCharFromMapData(mapData, width, height, rTopLeft) != '#') {
          isSquare = false;
        }
        if (getCharFromMapData(mapData, width, height, rTopRight) != '#') {
          isSquare = false;
        }
        if (getCharFromMapData(mapData, width, height, rBottomLeft) != '#') {
          isSquare = false;
        }
        if (getCharFromMapData(mapData, width, height, rBottomRight) != '#') {
          isSquare = false;
        }
        if (isSquare) {
          count++;
        }
        // int tl_trDist = dist(rTopLeft, rTopRight);
        // int tr_brDist = dist(rTopRight, rBottomRight);
        // int br_blDist = dist(rBottomRight, rBottomLeft);
        // int bl_tlDist = dist(rBottomLeft, rTopLeft);

        // if (tl_trDist == tr_brDist && tr_brDist == br_blDist) {
        //   count++;
        // }
        rTopLeft.first++;
        rTopRight.second++;
        rBottomRight.first--;
        rBottomLeft.second--;
      }

      sWidth++;
      sHeight++;
    }
  }
  std::cout << count << std::endl;

  return 0;
}

void printPoint(std::string mapData, int width, int height,
                std::pair<int, int> p) {
  std::cout << p.first << " " << p.second << std::endl;
  std::cout << getCharFromMapData(mapData, width, height, p) << std::endl;
}
int dist(std::pair<int, int> p1, std::pair<int, int> p2) {
  return ((p1.first - p2.first) * (p1.first - p2.first)) +
         ((p1.second - p2.second) * (p1.second - p2.second));
}
char getCharFromMapData(std::string mapData, int width, int height,
                        std::pair<int, int> coor) {
  return mapData[(coor.second * width) + coor.first];
}
