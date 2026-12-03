#include <fstream>
#include <iostream>
#include <stdexcept>

int move_from_position_r(char tape) {
  switch (tape) {
    case 'r':
      return 6;
    case 'o':
      return 1;
    case 'y':
      return 2;
    case 'g':
      return 3;
    case 'b':
      return 4;
    case 'v':
      return 5;
    default:
      throw std::runtime_error("Illegal character on tape");
  }
}

int move_from_position_o(char tape) {
  switch (tape) {
    case 'o':
      return 6;
    case 'y':
      return 1;
    case 'g':
      return 2;
    case 'b':
      return 3;
    case 'v':
      return 4;
    case 'r':
      return 5;
    default:
      throw std::runtime_error("Illegal character on tape");
  }
}

int move_from_position_y(char tape) {
  switch (tape) {
    case 'y':
      return 6;
    case 'g':
      return 1;
    case 'b':
      return 2;
    case 'v':
      return 3;
    case 'r':
      return 4;
    case 'o':
      return 5;
    default:
      throw std::runtime_error("Illegal character on tape");
  }
}

int move_from_position_g(char tape) {
  switch (tape) {
    case 'g':
      return 6;
    case 'b':
      return 1;
    case 'v':
      return 2;
    case 'r':
      return 3;
    case 'o':
      return 4;
    case 'y':
      return 5;
    default:
      throw std::runtime_error("Illegal character on tape");
  }
}

int move_from_position_b(char tape) {
  switch (tape) {
    case 'b':
      return 6;
    case 'v':
      return 1;
    case 'r':
      return 2;
    case 'o':
      return 3;
    case 'y':
      return 4;
    case 'g':
      return 5;
    default:
      throw std::runtime_error("Illegal character on tape");
  }
}

int move_from_position_v(char tape) {
  switch (tape) {
    case 'v':
      return 6;
    case 'r':
      return 1;
    case 'o':
      return 2;
    case 'y':
      return 3;
    case 'g':
      return 4;
    case 'b':
      return 5;
    default:
      throw std::runtime_error("Illegal characteri on tape");
  }
}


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

  char line = 'r';
  char tape = 'a';
  int result = 0;
  while (inputData.get(tape)) {
    
    if (tape == '\n' || tape == ' ' || tape == '\t') {
      continue;
    }
    switch (line) {
      case 'r':
	result += move_from_position_r(tape);
	break;
      case 'o':
	result += move_from_position_o(tape);
	break;
      case 'y':
	result += move_from_position_y(tape);
	break;
      case 'g':
	result += move_from_position_g(tape);
	break;
      case 'b':
	result += move_from_position_b(tape);
	break;
      case 'v':
	result += move_from_position_v(tape);
	break;
      default:
	throw std::runtime_error("Illegal character on line");
    }
    std::cout << "[" << line << ":" << result << ":" << tape << "]\n";    
    line = tape;
  }
  std::cout << "Result : " << result;
  return 1;
}
