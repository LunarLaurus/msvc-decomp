// 0x004013ef MATCH flags=/O1 /MD size=81
extern "C" int g_00409014;

extern "C" int fn_004013ef(char **pattern, char **argv, int i)
{
    char *arg = argv[i];
    char *p = *pattern;
    char *q = arg + 1;
    int n;

    if (*p == '^') {
        if (!g_00409014)
            return 0;
        p++;
    }
    while (*p != ':' && *p != '!') {
        if (*p != *q)
            return 0;
        if (*p == 0)
            break;
        q++;
        p++;
    }
    n = q - arg;
    if (*p == 0 && *q != ' ' && *q != 0)
        return 0;
    return n;
}
