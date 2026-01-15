#include <vector>
#include <string>
#include <algorithm>
#include <iostream>

using namespace std;
class Solution {
public:

    std::string createNewLine(std::vector<string>& tmpBuffer, int maxWidht)
	{
	    char padChar = ' ';
	    unsigned size =0;
	    if(tmpBuffer.size() == 1)
	    {
		std::string res = tmpBuffer[0];
		auto pad = maxWidht - res.size();
		auto padStr = std::string(pad, padChar);
		res.append(padStr);
		return res;
	    }
	    std::for_each(tmpBuffer.begin(), tmpBuffer.end(), [&size](const auto val){ size+=val.size();});
	    const auto leftChars = maxWidht - size;
	    auto decLeft = leftChars;
	    const auto each = leftChars / (tmpBuffer.size() -1 );
	    auto leftovers = leftChars % (tmpBuffer.size() - 1);
	    std::string newString;
	    for(auto a:tmpBuffer)
	    {
		newString.append(a);
		auto pad = each;
		if(leftovers)
		{
		    ++pad;
		    --leftovers;
		}
		if(decLeft)
		{
		    std::string padStr  = std::string(pad, padChar);
		    decLeft -= pad;
		    newString.append(padStr);
		}
	    }
	    std::cout <<" str size " << size << " leftchars "<< leftChars << " each " << each <<" str: "<< newString <<'\n';
	    return newString;
	}
    std::string justifyLast(std::vector<string>& tmpBuffer, int maxWidht)
	{
	    unsigned size =0;
	    std::for_each(tmpBuffer.begin(), tmpBuffer.end(), [&size](const auto val){ size+=val.size();});
	    std::string last;
	    for(int i =0; i < tmpBuffer.size(); i++)
	    {
		last.append(tmpBuffer[i]);
		if(i + 1 < tmpBuffer.size())
		{
		    last.append(" ");
		}
	    }
	    auto rightSize = maxWidht -( size + tmpBuffer.size() - 1);
	    if(rightSize)
	    {
		auto str = std::string(rightSize, ' ');
		last.append(str);
	    }
	    return last;
	}

    vector<string> fullJustify(vector<string>& words, int maxWidth) {
	std::vector<string> result;
	std::vector<string> tmpBuffer;
	auto currentSize = words[0].size();
	tmpBuffer.push_back(words[0]);
	for(int i =1; i < words.size();)
	{
	    if(currentSize + 1 + words[i].size() <= maxWidth)
	    {
		//put string in container
		tmpBuffer.push_back(words[i]);
		currentSize += 1 + words[i].size();
		++i;
	    }
	    else
	    {
		auto newStr = createNewLine(tmpBuffer, maxWidth);
		result.push_back(newStr);
		tmpBuffer.clear();
		tmpBuffer.push_back(words[i]);
		currentSize = words[i].size();
		++i;
	    }
	}
	if(tmpBuffer.size())
	{
	    auto newStr = justifyLast(tmpBuffer, maxWidth);
	    result.push_back(newStr);
	}
	return result;
    }
};


int main()
{
    std::vector<string> vec = {"This", "is", "an", "example", "of", "text", "justification."};
    std::vector<string> vec2 = {"What","must","be","acknowledgment","shall","be"};
    std::vector<string> vec3 = {"Science","is","what","we","understand","well","enough","to","explain","to","a","computer.","Art","is","everything","else","we","do"};
    Solution sol;
    auto res = sol.fullJustify(vec, 16);
    for(auto a: res)
    {
	std::cout << a << ",\n";
    }
    res = sol.fullJustify(vec2, 16);

    for(auto a: res)
    {
	std::cout << a << ",\n";
    }

    res = sol.fullJustify(vec3, 20);
    for(auto a: res)
    {
	std::cout << a << ",\n";
    }
    
}
