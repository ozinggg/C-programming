// new109.c - Substring search using strstr
#include <stdio.h>
#include <string.h>
int main() {
    char text[] = "The quick brown fox jumps over the lazy dog";
    char *p = strstr(text, "fox");
    if (p) printf("Found at index %ld\n", (long)(p - text));
    else printf("Not found\n");
    return 0;
}
