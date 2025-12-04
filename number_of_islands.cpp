void exploreIsland(vector<vector<char>> &grid, vector<vector<bool>> &visited, int i, int j) {
  if (grid[i][j] == '0' || visited[i][j] == true)
    return;
  visited[i][j] = true;
  if (i - 1 >= 0) {
    exploreIsland(grid, visited, i - 1, j);
  }
  if (i + 1 < grid.size()) {
    exploreIsland(grid, visited, i + 1, j);
  }
  if (j - 1 >= 0) {
    exploreIsland(grid, visited, i, j - 1);
  }
  if (j + 1 < grid[0].size()) {
    exploreIsland(grid, visited, i, j + 1);
  }
}

int NumIslands(vector<vector<char>> &grid) {vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size(), false));
  int count = 0;

  for (int i = 0; i < grid.size(); i++) {
    for (int j = 0; j < grid[i].size(); j++) {
      if (visited[i][j] == false && grid[i][j] == '1') {
        exploreIsland(grid, visited, i, j);
        count++;
      }
    }
  }
  return count;
}
