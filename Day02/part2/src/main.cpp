#include <fstream>
#include <iostream>
#include <stdexcept>

int main(int argc, char *argv[]) {
  if (argc < 2) {
    std::cout << "run as day2part1 <input file>\n";
    return -1;
  }

  auto inputData = std::ifstream(argv[1]);

  if (!inputData.is_open()) {
    std::cout << "Failed to open 'input.txt'\n";
    return -1;
  }

  int nbr_r = 0, 
      nbr_o = 0, 
      nbr_y = 0, 
      nbr_g = 0, 
      nbr_b = 0, 
      nbr_v = 0;
  char tape = 'a';
  while (inputData.get(tape)) {
    
    if (tape == '\n' || tape == ' ' || tape == '\t') {
      continue;
    }
    switch (tape) {
      case 'r':
        nbr_r++;
	break;
      case 'o':
	nbr_o++;
	break;
      case 'y':
	nbr_y++;
	break;
      case 'g':
	nbr_g++;
	break;
      case 'b':
	nbr_b++;
	break;
      case 'v':
	nbr_v++;
	break;
      default:
	throw std::runtime_error("Illegal character on line");
    }
  }
  std::cout << "[" << nbr_r 
	  << ":" << nbr_v
	  << ":" << nbr_b
	  << ":" << nbr_g
	  << ":" << nbr_y
	  << ":" << nbr_o << "]\n";
  int result = (nbr_r)*6;
  int next_pos = 5;
  if (nbr_v > 0) {
    result+=next_pos + (nbr_v-1)*6;
    next_pos=5;
  }
  else {
    next_pos--;
  }
  if (nbr_b > 0) {
    result+=next_pos + (nbr_b-1)*6;
    next_pos=5;
  }
  else {
    next_pos--;
  }
  if (nbr_g > 0) {
    result+=next_pos + (nbr_g-1)*6;
    next_pos=5;
  }
  else {
    next_pos--;
  }
  if (nbr_y > 0) {
    result+=next_pos + (nbr_y-1)*6;
    next_pos=5;
  }
  else {
    next_pos--;
  }
  if (nbr_o > 0) {
    result+=next_pos + (nbr_o - 1)*6;
  }

  std::cout << "Result : " << result << std::endl;
  return 1;
}
