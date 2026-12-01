char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0) return "";

    int i, j;
    for (i = 0; strs[0][i] != '\0'; i++) {
        char c = strs[0][i];
        for (j = 1; j < strsSize; j++) {
            if (strs[j][i] != c || strs[j][i] == '\0') {
                char* prefix = (char*)malloc(i + 1);
                strncpy(prefix, strs[0], i);
                prefix[i] = '\0';
                return prefix;
            }
        }
    }
    return strs[0];
    
}