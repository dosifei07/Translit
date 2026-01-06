#include <iostream>
#include <fstream>
#include <string>
#include <map>

using namespace std;

int main() {
    map<string, string> trans;
    trans["А"] = "A";  trans["а"] = "a";
    trans["Б"] = "B";  trans["б"] = "b";
    trans["В"] = "V";  trans["в"] = "v";
    trans["Г"] = "H";  trans["г"] = "h";
    trans["Ґ"] = "G";  trans["ґ"] = "g";
    trans["Д"] = "D";  trans["д"] = "d";
    trans["Е"] = "E";  trans["е"] = "e";
    trans["Є"] = "Ye"; trans["є"] = "ie";
    trans["Ж"] = "Zh"; trans["ж"] = "zh";
    trans["З"] = "Z";  trans["з"] = "z";
    trans["И"] = "Y";  trans["и"] = "y";
    trans["І"] = "I";  trans["і"] = "i";
    trans["Ї"] = "Yi"; trans["ї"] = "i";
    trans["Й"] = "Y";  trans["й"] = "i";
    trans["К"] = "K";  trans["к"] = "k";
    trans["Л"] = "L";  trans["л"] = "l";
    trans["М"] = "M";  trans["м"] = "m";
    trans["Н"] = "N";  trans["н"] = "n";
    trans["О"] = "O";  trans["о"] = "o";
    trans["П"] = "P";  trans["п"] = "p";
    trans["Р"] = "R";  trans["р"] = "r";
    trans["С"] = "S";  trans["с"] = "s";
    trans["Т"] = "T";  trans["т"] = "t";
    trans["У"] = "U";  trans["у"] = "u";
    trans["Ф"] = "F";  trans["ф"] = "f";
    trans["Х"] = "Kh"; trans["х"] = "kh";
    trans["Ц"] = "Ts"; trans["ц"] = "ts";
    trans["Ч"] = "Ch"; trans["ч"] = "ch";
    trans["Ш"] = "Sh"; trans["ш"] = "sh";
    trans["Щ"] = "Shch"; trans["щ"] = "shch";
    trans["Ю"] = "Yu"; trans["ю"] = "iu";
    trans["Я"] = "Ya"; trans["я"] = "ia";
    trans["Ь"] = "";   trans["ь"] = "";
    trans["'"] = "";

    ifstream fin("ukrainian.txt");
    ofstream fout("translit.txt");

    char ch;
    string temp;
    while (fin.get(ch)) {
        if ((unsigned char)ch >= 128) {
            temp = ch;
            temp += fin.get();
            if (trans.count(temp)) fout << trans[temp];
            else fout << "?";
        }
        else {
            fout << ch;
        }
    }

    fin.close();
    fout.close();
    cout << "Done" << endl;
    return 0;
}