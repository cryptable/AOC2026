#include <fstream>
#include <iostream>
#include <set>
#include <string>

int match_pattern(const std::string& pattern, const std::string& barcode) {
  std::string result = pattern;
  int cntr = 0;

  for (auto c : barcode) {
    if (result[cntr%result.size()] != '?') {
      if ((result[cntr%result.size()] != c) && 
	  (c != '?')) {
	return 0;
      }
    }
    else {
      result[cntr%result.size()] = c;
    }
    cntr++;
  }
  std::cout << "Extended pattern :" << result << std::endl;
  cntr = 0;
  for (auto c : barcode) {
    if (result[cntr%result.size()] != '?') {
      if ((result[cntr%result.size()] != c) && 
	  (c != '?')) {
	return 0;
      }
    }
    cntr++;
  }

  return 1;
}

int get_number_of_colors(const std::string& barcode) {
  int result = 0;
  std::set<char> different_colors;

  for (auto c : barcode) {
    if (c == '?') {
      continue;
    }
    if (different_colors.find(c) == different_colors.end()) {
      different_colors.insert(c);
      result++;
    }
  }

  return result;
}

int main(int argc, char *argv[]) {
  if (argc < 2) {
    std::cout << "run as day4part1 <input file>\n";
    return -1;
  }

  auto inputData = std::ifstream(argv[1]);

  if (!inputData.is_open()) {
    std::cout << "Failed to open 'input.txt'\n";
    return 0;
  }

  int result = 0;
  std::string barcode;
  std::string barcode_part;
  while (std::getline(inputData, barcode_part)) {
    barcode += barcode_part;
  }
  int endkar = get_number_of_colors(barcode);
  if ((endkar == 0) || (endkar == 1)) {
    result += 1;
  }
  else {
    while (endkar < barcode.size()) {
      std::string pattern = barcode.substr(0,endkar);
      if (match_pattern(pattern, barcode)) {
        break;
      }
      endkar++;
    }
    result += endkar; 
  }
  std::cout << "Result : " << result << std::endl;
  return 1;
}
