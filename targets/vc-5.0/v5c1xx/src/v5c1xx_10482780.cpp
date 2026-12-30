// 0x10482780 MATCH flags=/O2 size=83
typedef struct S1 S1;
struct S1 { char f0; };
extern unsigned int g_104ccf78;
extern int g_104b9030;
extern S1 *g_104c0980;
int fn_1040ef91(void);

char fn_10482780(void)
{
    char v5;

    g_104ccf78 |= 0x1000;
    v5 = *(char *)((char *)(S1 *)(g_104c0980 + 1) - 1);
    for (g_104c0980++; !v5; v5 = g_104c0980->f0, g_104c0980++) {
        if (g_104b9030 > 0) {
            g_104ccf78 &= -0x1001;
            return v5;
        }
        fn_1040ef91();
    }
    g_104ccf78 &= -0x1001;
    return v5;
}
