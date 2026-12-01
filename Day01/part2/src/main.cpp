#include <fstream>
#include <iostream>
#include <string>
#include <array>
#include <map>

using namespace std::literals::string_literals;
typedef struct {
  std::string key;
  long value;
} Entry;

int main(int argc, char *argv[]) {
  if (argc < 2) {
    std::cout << "run as day1part1 <input file>\n";
    return -1;
  }

  auto inputData = std::ifstream(argv[1]);

  if (!inputData.is_open()) {
    std::cout << "Failed to open 'input.txt'\n";
    return 0;
  }

  auto data = std::map<std::string, int> {};
  std::string line; 
  while (std::getline(inputData, line)) {
    if (data.contains(line)) {
      data[line] += 1;
    }
    else {
      data[line] = 1;
    }
  }

  std::array<Entry, 3> result {{{"0"s,0}, {"0"s,0}, {"0"s,0}}};
  for (const auto& [key, value] : data) {
    std::cout << "Key:" << key << " = " << value << std::endl;
    auto k = key;
    auto v = value;
    for (auto& entry : result) {
      if (v < entry.value || entry.value == 0) {
	auto tmp_v=entry.value;
	auto tmp_k=entry.key;
	entry.value = v;
	entry.key = k;
	v=tmp_v;
	k=tmp_k;
      }
    }
  }
  std::cout << "Result data : " << result[0].key << " ; " << result[1].key << " ; " << result[2].key << std::endl;   
  std::cout << "Result : " << std::stol(result[0].key) * std::stol(result[1].key) * std::stol(result[2].key) << std::endl;

  return 1;
}
