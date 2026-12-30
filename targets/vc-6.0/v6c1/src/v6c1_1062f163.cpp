// 0x1062f163 MATCH flags=/O2 size=83
typedef struct S1 S1;
struct S1 { char f0; };
extern unsigned int g_1065da18;
extern int g_1065e6c4;
extern S1 *g_106691b4;
int fn_10605176(void);

char fn_1062f163(void)
{
    char v5;

    g_1065da18 |= 0x1000;
    v5 = *(char *)((char *)(S1 *)(g_106691b4 + 1) - 1);
    for (g_106691b4++; !v5; v5 = g_106691b4->f0, g_106691b4++) {
        if (g_1065e6c4 > 0) {
            g_1065da18 &= -0x1001;
            return v5;
        }
        fn_10605176();
    }
    g_1065da18 &= -0x1001;
    return v5;
}
