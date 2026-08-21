#include <cstdlib>
#include <exception>
#include <filesystem>
#include <iostream>
#include <string>

#include "sha256.hxx"

int main(int argc, char *argv[]) {
  if (argc != 2) {
    std::cerr << "Usage: " << argv[0] << " <File>\n";
    return 1;
  }

  if (!std::filesystem::exists(argv[1])) {
    std::cerr << "File \'" << argv[1] << "\' is not exist\n";
    return 1;
  }

  std::string hash;
  try {
    hash = sha256(argv[1]);
  } catch (const std::exception &e) {
    std::cerr << "Error: " << e.what() << '\n';
    return 1;
  }

  const std::filesystem::path from = argv[1];
  const std::filesystem::path to =
      from.parent_path() /
      std::filesystem::path(hash + from.extension().string());

  std::filesystem::rename(from, to);
  std::cout << "From \'" << from << "\' to \'" << to << "\'\n";

  return 0;
}