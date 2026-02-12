#include <algorithm>
#include <iostream>
#include  <vector>


std::vector<int>modify(std::vector<int>vector,const std::string& command) {
    std::vector <int> result=vector;
    if (command=="append"){
        result.push_back(18);
    }
    else if (command=="truncate") {
        if (result.size()>2) {
            result.pop_back();
            result.erase(result.begin());

        }
    }
   else if (command=="reverse") {
    std::ranges::reverse_copy(vector,result.begin());
   }

    return result;
}

int max_nested_parentheses_depth(const std::string& word) {
    auto nested_parentheses = std::vector<char>();
    int count = 0;
    int max_depth = 0;
    for (auto c : word) {
        if (c == '(' ) {
            count++;
            if (count > max_depth) {
                max_depth = count;
            }
        }
        else if (c == ')') {

            count--;
        }
    }
    return max_depth;
}

bool correctparenthesses(const std::string& word) {
    auto nested_parentheses = std::vector<char>();
    char chr;
    for (auto c : word) {
        if (c == '('|| c=='{' || c=='[' || c=='<' ) {

            nested_parentheses.push_back(c);
        }

        else if (c == ')') {
            if (nested_parentheses.empty()) {
                return false;
            }
            chr=nested_parentheses.back();
            if (chr=='(' ) {
                nested_parentheses.pop_back();
            }
            else {
                return false;
            }
        }


        else if (c == '}') {
            if (nested_parentheses.empty()) {
                return false;
            }
            chr=nested_parentheses.back();
            if (chr=='{' ) {
                nested_parentheses.pop_back();
            }
            else {
                return false;
            }
        }



        else if (c == ']') {
            if (nested_parentheses.empty()) {
                return false;
            }
            chr=nested_parentheses.back();
            if (chr=='[' ) {
                nested_parentheses.pop_back();
            }
            else {
                return false;
            }
        }
        else if (c == '>') {
            if (nested_parentheses.empty()) {
                return false;
            }
            chr=nested_parentheses.back();
            if (chr=='<' ) {
                nested_parentheses.pop_back();
            }
            else {
                return false;
            }
        }
    }
    if (nested_parentheses.empty()) {
        return true;
    }
    return false;
}




void box_print(const std::vector<std::string>& words) {
    if (words.empty()) return;


    size_t max_length = 0;
    for (const auto& word : words) {
        if (word.length() > max_length) {
            max_length = word.length();
        }
    }


    size_t frame_width = max_length + 2;


    std::cout << std::string(frame_width, '*') << std::endl;


    for (const auto& word : words) {
        std::cout << "*" << word;


        size_t spaces_to_add = max_length - word.length();
        std::cout << std::string(spaces_to_add, ' ') << "*" << std::endl;
    }


    std::cout << std::string(frame_width, '*') << std::endl;
}

void print_array(const std::vector<int>& arr) {
    for (auto i :arr) {
        std::cout << i << std::endl;
    }
}


int count_chars(const std::string& str,auto chr) {
    int count = 0;
    for (auto i :str) {
        if (chr == i) {
            count++;
        }

    }
    return count;
}

int count_chars(const std::vector<char>&arr,auto chr) {
    int count = 0;
    for (auto i :arr) {
        if (chr == i) {
            count++;
        }

    }
    return count;
}

int dotproduct(const std::vector <int>& vector1,const std::vector<int>&vector2) {
    int result = 0;
    for (int i=0 ; i<vector1.size() ; i++) {
        result += vector1[i]*vector2[i];
    }
    return result;
}

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
    auto number_array = std::vector<int>({1, 2, 3, 4, 5, 6, 7, 8, 9, 10});
    number_array.push_back(11);
    number_array.push_back(1222);
    //number_array.erase(number_array.begin());
    //number_array.insert(number_array.begin()+1,1888);
    auto arr=std::vector<int>({1});
    auto vector1=modify(arr,"truncate");

    print_array(vector1);
    //print_array(number_array);
    auto char_array = std::vector<char>({'a','b','a'});
    std::cout << count_chars(char_array,'a') << std::endl;
    std::cout << count_chars("AKAA",'A') << std::endl;
    auto words = std::vector<std::string>{
        "Hello", "ALO", "in", "quite", "a", "wideeeeeeee", "frame"
    };
    box_print(words);
    std::cout << max_nested_parentheses_depth("(()(()))") << std::endl;
    std::cout << correctparenthesses("<({})>") << std::endl;
    auto vec1=std::vector<int>({2,2});
    auto vec2=std::vector<int>({3,4});
    std::cout << dotproduct(vec1,vec2) << std::endl;
    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}
