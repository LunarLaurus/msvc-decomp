// 0x10646571 MATCH flags=/O2 size=35
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_1065f500;
extern int g_106655f8;
extern int g_10665638;
unsigned int fn_106438e4(void);

int fn_10646571(void)
{
    S1 *v3;
    int v1;

    v3 = (S1 *)&g_106655f8;
    do {
        ((int (*)(void))v3->f0)();
        if (v1 = g_1065f500) {
            v1 = fn_106438e4();
        }
    } while ((unsigned int)(v3 = (S1 *)((int)v3 + 4)) < (int)&g_10665638);
    return v1;
}
