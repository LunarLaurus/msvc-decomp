// 0x10643af9 MATCH flags=/O2 size=84
typedef struct S1 S1;
struct S1 { int unk0; unsigned int f4; int f8; };
extern S1 *g_106579b0;
extern int g_10657e34;
extern int g_1065e224;
int fn_10605561(void);
int fn_1060d0a2(int, int, int);

int fn_10643af9(int p1)
{
    if (g_1065e224) {
        fn_10605561();
    }
    if (g_10657e34 == 1) {
        fn_1060d0a2(9, p1, 0);
    } else if (g_10657e34 == 2) {
        p1 = g_106579b0->f8;
        g_106579b0 = (S1 *)((int)g_106579b0 + g_106579b0->f4 + 0xc);
    }
    return p1;
}
