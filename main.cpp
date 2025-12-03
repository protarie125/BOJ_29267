#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll n, k;
  cin >> n >> k;

  ll last_save = 0;
  ll now = 0;
  for (auto i = 0; i < n; ++i) {
    string s;
    cin >> s;

    if (s == "save") {
      last_save = now;
    } else if (s == "load") {
      now = last_save;
    } else if (s == "shoot") {
      if (0 < now) --now;
    } else if (s == "ammo") {
      now += k;
    }

    cout << now << '\n';
  }

  return 0;
}
