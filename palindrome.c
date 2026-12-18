bool isPalindrome(char* s) {
    int len = 0;
    while (s[len] != '\0') {
        len++;
    }
    char *p = s;
    char *q = s + len - 1;
    while (p < q) {
        if (!((*p >= 'A' && *p <= 'Z') || (*p >= 'a' && *p <= 'z') || (*p >= '0' && *p <= '9'))) {
            p++;
            continue;
        }
        if (!((*q >= 'A' && *q <= 'Z') || (*q >= 'a' && *q <= 'z') || (*q >= '0' && *q <= '9'))) {
            q--;
            continue;
        }
        if (*p >= 'A' && *p <= 'Z') {
            *p = *p + 32;
        }
        if (*q >= 'A' && *q <= 'Z') {
            *q = *q + 32;
        }
        if (*p != *q) {
            return false;
        }
        p++;
        q--;
    }
    return true;
}