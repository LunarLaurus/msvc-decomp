// 0x00401e64 MATCH flags=/O1 /MD size=108
struct Entry { char *pattern; int unk4[4]; };

extern "C" Entry g_00406340[];
extern "C" int fn_004013ef(Entry *, char **, int);

extern "C" Entry *fn_00401e64(char **argv, int i)
{
    int length = 0;
    Entry *best = 0;
    int k;
    int n;

    for (k = 0; g_00406340[k].pattern; k++) {
        if (g_00406340[k].pattern[g_00406340[k].pattern[0] == '^'] == argv[i][1]) {
            n = fn_004013ef(&g_00406340[k], argv, i);
            if (n > 0 && (!length || n > length)) {
                length = n;
                best = &g_00406340[k];
            }
        }
    }
    return best;
}
