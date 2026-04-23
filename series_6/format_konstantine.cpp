#include <iostream>
#include <cstdio>
using namespace std;
int main (){
    char line [62], c, next_word [20], output [60];
    int i = 0, j = 0, l = 0, w = 0, num_words = 0, word_length [60], spaces = 0, y = 0, lines = 0, remaining_spaces = 0, more_spaces = 0, spacetable [60];
    for (int i = 0; i < 60; i++){
        spacetable [i] = 1;
    }
    cin >> c;
    while (c != EOF){
        j = 0;
        while (true){
            if ( c != ' ' && c != '\n') {
                next_word [j++] = c;
            }
            else {
                break;
            }
            c = getchar();
        }
        if (i + j <= 60){
            for (int k = i; k < i + j; k++){
                line [k] = next_word [k - i]; 
            }
            i += j;
            line [i] = ' ';
            i++;
            word_length [num_words] = j;
            num_words += 1;
        }
        else {
            remaining_spaces = 61 - i;
            w = num_words - 1;
            if (lines == 0){
                remaining_spaces++;
                y ++;
            }
            if (remaining_spaces > 0){
                for (int k = remaining_spaces - 1; k >= 0; k--){
                    spacetable [w]++;
                    if (w > 0){
                        w --;
                    }
                    else {
                        w = num_words - 1;
                    }
                }
            }
            w = 0;
            while (l + spaces - num_words + y < 60){
                if (line [l] != ' '){
                    cout << line [l];
                    l++;
                    continue;
                }
                else {
                    for (int p = 0; p < spacetable [w]; p++){
                        cout << " ";
                        spaces++;
                    }
                    w++;
                    l++;
                }
            }
            cout << endl;
            lines += 1; 
            l = 0;
            y = 0;
            i = j;
            remaining_spaces = 0;
            num_words = 0;
            for (int op = 0; op < j; op++){
                line [op] = next_word [op];
            }
            line [i++] = ' ';
            for (int i = 0; i < 60; i++){
                spacetable [i] = 1;
            }
            spaces = 0;
        }
        while (true){
            c = getchar();
            if(c != ' ' && c != '\n') {
                break;
            }
        }
    }   
    for ( int qwe = 0; qwe < i - 1; qwe ++){
        cout << line [qwe];
    } 
    cout << endl;
}