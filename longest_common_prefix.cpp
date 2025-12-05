#include "Trie.cpp"
#include <iostream>
#include <unordered_map>
#include <vector>

std::string LongestCommonPrefix(const std::vector<std::string> &strs) {

  // Replace the following return statement with your code
  string shortest = strs[0];
  for (string each : strs) {
    if (each.size() < shortest.size()) {
      shortest = each;
    }
  }

  int common = 0;
  for (; common < shortest.size(); common++) {
    bool flag = true;
    for (string each : strs) {
      if (each[common] != shortest[common]) {
        flag = false;
        break;
      }
    }
    if (!flag)
      break;
  }
  string result = shortest.substr(0, common);

  return result;
}
