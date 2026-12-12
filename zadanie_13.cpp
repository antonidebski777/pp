// https://www.codewars.com/kata/580a4734d6df748060000045

#include <algorithm>
#include <string>
#include <vector>

std::string is_sorted_and_how(const std::vector<int>& a)
{
    return std::is_sorted(std::begin(a), std::end(a)) ? "yes, ascending" :
           std::is_sorted(std::rbegin(a), std::rend(a)) ? "yes, descending" :
           "no";
}
