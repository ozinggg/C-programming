// new107.c - Character frequency in a string
#include <stdio.h>
int main() {
    char s[] = "programming";
    int freq[26] = {0};
    for (int i = 0; s[i]; i++)
        if (s[i] >= 'a' && s[i] <= 'z') freq[s[i] - 'a']++;
    for (int i = 0; i < 26; i++)
        if (freq[i]) printf("%c = %d\n", 'a' + i, freq[i]);
    return 0;
}
