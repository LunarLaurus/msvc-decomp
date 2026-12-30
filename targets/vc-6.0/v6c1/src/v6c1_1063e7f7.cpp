// 0x1063e7f7 MATCH flags=/O2 size=79
struct S1;
struct S1 { int unk0; int f4; int f8; };
extern int g_1065d220;
extern int g_1066bcd4;
extern S1 *g_1066bcd8;
char fn_1060a434(void);
int fn_1063e550(int, int, int);

int fn_1063e7f7(int p1)
{
    int v1;

    if (g_1065d220) {
        fn_1060a434();
    }
    if (g_1066bcd4 == 1) {
        fn_1063e550(9, p1, 0);
        return p1;
    }
    if (g_1066bcd4 == 2) {
        v1 = g_1066bcd8->f8;
        g_1066bcd8 = (S1 *)((int)g_1066bcd8 + g_1066bcd8->f4 + 0xc);
        return v1;
    }
    return p1;
}
