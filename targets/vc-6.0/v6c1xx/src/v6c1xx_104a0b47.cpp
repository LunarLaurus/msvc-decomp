// 0x104a0b47 MATCH flags=/O2 size=149
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; unsigned char fc_0 : 5; unsigned char fc_5 : 1; unsigned char fc_6 : 2; };
extern int g_104bc0f4;
extern int g_104ceb84;
extern int g_104ceb94;
extern int g_104cebac;
extern unsigned char g_104e4801;
extern unsigned char g_104e4836;
extern unsigned char g_104e4837;
extern S1 *g_104e4908;
extern S1 *g_104e490c;
extern int g_104e4910;
extern int g_104e4914;
int fn_10488d3b(int, int, int);
extern "C" __declspec(dllimport) int fprintf(S1 *, int);

char fn_104a0b47(void)
{
    char v1;

    if (g_104e4836 == 0) {
        fprintf(g_104e490c, (int)&g_104cebac);
        fprintf(g_104e490c, (int)&g_104ceb94);
        if (!g_104e490c->fc_5) {
            goto L104a0b96;
        }
        fn_10488d3b(0x55, 0x154, g_104e4914);
    }
L104a0b96:
    if ((v1 = g_104e4837) != 0) {
        return v1;
    }
    if ((v1 = g_104e4801) == 0) {
        v1 = fprintf(g_104e4908, (int)&g_104ceb84);
    }
    return !g_104e4908->fc_5 ? v1 : (char)fn_10488d3b(0x55, 0x154, g_104e4910);
}
