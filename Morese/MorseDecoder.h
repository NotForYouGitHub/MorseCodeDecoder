#pragma once

#include <string>
#include <unordered_map>
#include <optional>
#include "DecodeResult.h"

class MorseDecoder
{

public:     
    DecodeResult DecodeMessage(const std::string& MorseCodeString) const;
  //  const char* StatusToString(const DecodeStatus) const;


private:

    std::optional<char> DecodeCharacter(const std::string& MorseCodeString) const;
    //status decoder. 
   
    inline static const std::unordered_map<std::string, char> MorseDictionary = 
    {
    {".-",   'A'},
    {"-...", 'B'},
    {"-.-.", 'C'},
    {"-..",  'D'},
    {".",    'E'},
    {"..-.", 'F'},
    {"--.",  'G'},
    {"....", 'H'},
    {"..",   'I'},
    {".---", 'J'},
    {"-.-",  'K'},
    {".-..", 'L'},
    {"--",   'M'},
    {"-.",   'N'},
    {"---",  'O'},
    {".--.", 'P'},
    {"--.-", 'Q'},
    {".-.",  'R'},
    {"...",  'S'},
    {"-",    'T'},
    {"..-",  'U'},
    {"...-", 'V'},
    {".--",  'W'},
    {"-..-", 'X'},
    {"-.--", 'Y'},
    {"--..", 'Z'},
    {"/", ' '},
    {".-.-.-", '.'},
    {"--..--", ','},
    {"..--..", '?'},
    {"-.-.--", '!'},
    {".----.", '\''},
    {"-....-", '-'},
    {"-..-.", '/'},
    {".--.-.", '@'},
    {"-.--.", '('},
    {"-.--.-", ')'},
    {".-..-.", '"'},
    {"---...", ':'},
    {"-.-.-.", ';'},
    {"-...-", '='},
    {".-.-.", '+'},
    {"..--.-", '_'},
    {".-...", '&'},
    {"-----", '0'},
    {".----", '1'},
    {"..---", '2'},
    {"...--", '3'},
    {"....-", '4'},
    {".....", '5'},
    {"-....", '6'},
    {"--...", '7'},
    {"---..", '8'},
    {"----.", '9'}
    };

};
