// 0x0040232c MATCH flags=/O1 /MD size=57
struct Entry { const char *name; int value; };

extern "C" Entry g_004074e8[];
extern "C" int fn_0040243c(const char *, const char *);

extern "C" Entry *fn_0040232c(const char *text)
{
    int i;

    for (i = 0; g_004074e8[i].value; i++)
        if (fn_0040243c(g_004074e8[i].name, text))
            return &g_004074e8[i];
    return 0;
}
