// 0x104a0bdc MATCH flags=/O2 size=64
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; unsigned char fc_0 : 5; unsigned char fc_5 : 1; unsigned char fc_6 : 2; };
extern int g_104cebd4;
extern char g_104e4836;
extern S1 *g_104e490c;
extern unsigned int g_104e4914;
int fn_10488d3b(int, int, int);
extern "C" __declspec(dllimport) int fprintf(S1 *, int);

void fn_104a0bdc(void)
{
    if (g_104e4836 == 0) {
        fprintf(g_104e490c, (int)&g_104cebd4);
        if (!g_104e490c->fc_5) {
            return;
        }
        fn_10488d3b(0x55, 0x154, g_104e4914);
    }
}
