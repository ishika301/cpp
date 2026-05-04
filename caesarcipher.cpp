#include<iostream>
#include<string>
int main(){
    std::string word;
    std::cout<<"enter the word:";
    std::cin>> word;
    int n;
    std::cout<<"enter the shift:";
    std::cin>> n;
    n = n%26;
    for(int i=0;i<word.length();i++){
        char ch = word[i];
        if(ch >= 'A' && ch <= 'Z'){
            if(ch+n>'Z'){
                ch = ch + n - 26;
            }else{
                ch = ch+n;
            }
        }
        if(ch >= 'a' && ch <= 'z'){
            if(ch+n>'z'){
                ch = ch + n - 26;
            }else{
                ch = ch+n;
            }
        }
        word[i] = ch;
    }
    std::cout<< word;
}