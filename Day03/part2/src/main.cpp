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
  for (int r=row; r<forest.size(); r++) {
    for (int c=col; c<forest[0].size(); c++) {
      if ((r==row) && (c==col)) {
        continue;
      }
      if (forest[r][c] == '#') {
        int delta_row = r-row;
        int delta_col = c-col;
        int a3_row = row + delta_col;
        int a3_col = col - delta_row;
        int a4_row = row + delta_col + delta_row;
        int a4_col = col - delta_row + delta_col;
        // Check of already counted trees
        if ((a3_row <= row) && (a3_col <= col)) {
          continue;
        }
        if ((a4_row <= row) && (a4_col <= col)) {
          continue;
        }
        // Check if we have trees
        if ((a3_row >= 0) && (a3_row < forest.size()) && (a3_col >= 0) && (a3_col < forest[0].size()) && (forest[a3_row][a3_col] == '#')) {
          if ((a4_row >= 0) && (a4_row < forest.size()) && (a4_col >= 0) && (a4_col < forest[0].size()) && (forest[a4_row][a4_col] == '#')) {
            std::cout << "[(" << row << "," << col << "),("
		  << r << "," << c << "),("
		  << a3_row << "," << a3_col << "),("
		  << a4_row << "," << a4_col << ")]" << std::endl;
            result++;
          }
        }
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
