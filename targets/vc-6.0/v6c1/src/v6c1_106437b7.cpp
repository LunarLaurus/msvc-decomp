// 0x106437b7 MATCH flags=/O2 size=35
struct S1;
struct S1 { int f0; };
extern int g_1065b12c;
extern int g_1065b16c;
extern int g_1065e0f8;
int fn_1063e2eb(void);

int fn_106437b7(void)
{
    int v1;
    S1 *v3;

    v3 = (S1 *)&g_1065b12c;
    do {
        ((int (*)(void))v3->f0)();
        v1 = g_1065e0f8;
        if (v1) {
            v1 = fn_1063e2eb();
        }
        v3 = (S1 *)((int)v3 + 4);
    } while ((int)v3 < (int)&g_1065b16c);
    return v1;
}
