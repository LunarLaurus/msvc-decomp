// 0x10463e0f MATCH flags=/O2 size=83
typedef struct S1 S1;
struct S1 { char f0; };
extern int g_104d1bc8;
extern int g_104d2e58;
extern S1 *g_104de288;
int fn_1040a1af(void);

char fn_10463e0f(void)
{
    char v5;

    g_104d1bc8 |= 0x1000;
    v5 = *(char *)((char *)(S1 *)(g_104de288 + 1) - 1);
    for (g_104de288++; !v5; v5 = g_104de288->f0, g_104de288++) {
        if (g_104d2e58 > 0) {
            g_104d1bc8 &= -0x1001;
            return v5;
        }
        fn_1040a1af();
    }
    g_104d1bc8 &= -0x1001;
    return v5;
}
