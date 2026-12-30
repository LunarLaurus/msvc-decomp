// 0x1063e5df MATCH flags=/O2 size=83
typedef struct S1 S1;
struct S1 { char f0; };
extern unsigned int g_1065ede0;
extern int g_1065002c;
extern S1 *g_10654f30;
int fn_106059d0(void);

char fn_1063e5df(void)
{
    char v5;

    g_1065ede0 |= 0x1000;
    v5 = *(char *)((char *)(S1 *)(g_10654f30 + 1) - 1);
    for (g_10654f30++; !v5; v5 = g_10654f30->f0, g_10654f30++) {
        if (g_1065002c > 0) {
            g_1065ede0 &= -0x1001;
            return v5;
        }
        fn_106059d0();
    }
    g_1065ede0 &= -0x1001;
    return v5;
}
