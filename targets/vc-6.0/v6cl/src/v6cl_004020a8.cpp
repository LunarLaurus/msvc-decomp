// 0x004020a8 MATCH flags=/O1 /MD size=108
struct Entry { char *pattern; int unk4[4]; };

extern "C" Entry g_00407550[];
extern "C" int fn_004014ff(Entry *, char **, int);

extern "C" Entry *fn_004020a8(char **argv, int i)
{
    int length = 0;
    Entry *best = 0;
    int k;
    int n;

    for (k = 0; g_00407550[k].pattern; k++) {
        if (g_00407550[k].pattern[g_00407550[k].pattern[0] == '^'] == argv[i][1]) {
            n = fn_004014ff(&g_00407550[k], argv, i);
            if (n > 0 && (!length || n > length)) {
                length = n;
                best = &g_00407550[k];
            }
        }
    }
    return best;
}
