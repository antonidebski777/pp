//https://www.codewars.com/kata/576b93db1129fcf2200001e6

#include <vector>
#include <cmath>

int sum(std::vector<int> numbers)
{
    if(numbers.size() <= 1)
      return 0;
    
    int min = numbers[0];
    int max = min;
    int sum = 0;
    
    for(const auto x : numbers) {
      sum += x;
      min = std::min(min, x);
      max = std::max(max, x);
    }
    
    return sum - min - max;
}
