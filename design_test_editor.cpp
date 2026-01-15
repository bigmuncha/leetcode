#include <cstring>
#include <string>
#include <array>
#include <utility>
class TextEditor {
public:
    TextEditor() {
	cursor = 0;
    }

    void addText(std::string text) {
	auto remain = textSize - data.size();
	auto nextCursor = text.size() + cursor;
	std::memmove(data.data() + cursor, data.data() + cursor + text.size(), text.size());
	std::memcpy(data.data(), text.c_str(), text.size());
	textSize += text.size();
    }

    int deleteText(int k) {
	auto leftSize = cursor - k;
	if(leftSize < 0)
	{
	    
	}
    }
    
    std::string cursorLeft(int k) {

    }
    
    std::string cursorRight(int k) {
        
    }
    std::array<char, 40> data;
    int textSize;
    int cursor;
};
