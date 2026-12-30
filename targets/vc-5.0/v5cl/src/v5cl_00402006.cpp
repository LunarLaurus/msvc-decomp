// 0x00402006 MATCH flags=/O1 /MD size=57
struct Entry { const char *name; int value; };

extern "C" Entry g_004062d8[];
extern "C" int fn_00402110(const char *, const char *);

extern "C" Entry *fn_00402006(const char *text)
{
    int i;

    for (i = 0; g_004062d8[i].value; i++)
        if (fn_00402110(g_004062d8[i].name, text))
            return &g_004062d8[i];
    return 0;
}
