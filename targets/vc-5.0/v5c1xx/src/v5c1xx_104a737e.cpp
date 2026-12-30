// 0x104a737e MATCH flags=/O2 size=64
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; unsigned char fc_0 : 5; unsigned char fc_5 : 1; unsigned char fc_6 : 2; };
extern int g_104c6b68;
extern int g_104c6c50;
extern S1 *g_104c6c5c;
extern int g_104dcce8;
int fn_104919ab(int, int, int);
extern "C" __declspec(dllimport) int fprintf(S1 *, int);

void fn_104a737e(void)
{
    if (g_104c6c50 == 0) {
        fprintf(g_104c6c5c, (int)&g_104dcce8);
        if (!g_104c6c5c->fc_5) {
            return;
        }
        fn_104919ab(0x55, 0x154, g_104c6b68);
    }
}
