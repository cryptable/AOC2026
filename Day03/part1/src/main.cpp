#include <fstream>
#include <iostream>
#include <vector>

void print_forest(const std::vector<std::vector<char>> &forest) {
  for (auto row_of_tree : forest) {
    for (auto tree : row_of_tree) {
      std::cout << tree;
    }
    std::cout << std::endl;
  }
}

int get_number_of_squares(const std::vector<std::vector<char>> &forest, int row, int col) {
  int result = 0;
  int delta_row = 0;
  for (int r=row+1; r<forest.size(); r++) {
    if (forest[r][col] == '#') {
      delta_row = r-row;
      if ((col+delta_row < forest[0].size()) && (forest[row][col+delta_row] == '#') && (forest[r][col+delta_row] == '#')) {
        std::cout << "[(" << row << "," << col << "),("
		  << row << "," << col+delta_row << "),("
		  << r << "," << col << "),("
		  << r << "," << col+delta_row << ")]" << std::endl;
	result++;
      }
    }
  }
  return result;
}

int main(int argc, char *argv[]) {
  if (argc < 2) {
    std::cout << "run as day3part1 <input file>\n";
    return -1;
  }

  auto inputData = std::ifstream(argv[1]);

  if (!inputData.is_open()) {
    std::cout << "Failed to open 'input.txt'\n";
    return 0;
  }

  std::vector<std::vector<char>> forest;
  char tree;
  std::vector<char> row_of_trees;
  while (inputData.get(tree)) {
    if (tree == '\n') {
      forest.push_back(row_of_trees);
      row_of_trees.clear();
      continue;
    }
    row_of_trees.push_back(tree);
  }
  print_forest(forest);
  int result = 0;
  for (size_t r=0; r<(forest.size()-1); r++) {
    for (size_t c=0; c<(forest[0].size()-1); c++) {
      if (forest[r][c] == '#') {
	result += get_number_of_squares(forest, r, c);
      }
    }
  }
  std::cout << "Result : " << result << std::endl;
  return 1;
}
