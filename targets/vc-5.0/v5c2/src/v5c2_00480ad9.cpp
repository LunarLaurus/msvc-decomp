// 0x00480ad9 MATCH flags=/O2 /Gr /Ow size=172
struct S1 { int unk0[5]; unsigned int f14; char *f18; int unk1c; int unk20; int f24; };
extern S1 *g_00495f1c;
extern void *g_0049e6ac;
extern int g_0049dde8;
extern char g_0049dde4[];
extern char g_0049b7ac[];
extern char g_0049b7b4[];
extern "C" __declspec(dllimport) int __cdecl printf(const char *, ...);
void *fn_0041f453(int);
void *fn_0048a25e(void *, int);
void fn_0042ba01(int, void (*)(S1 *));
void fn_00480c88(S1 *);
void fn_0048918c(S1 *);
void fn_004891e4(int);
int fn_00489398(S1 *, int);
void fn_00489344(int);
void fn_00480ad9(void)
{
    int v0 = 1;
    g_0049e6ac = fn_0048a25e(fn_0041f453(g_00495f1c->f24), 0);
    fn_0042ba01(1, fn_00480c88);
    fn_0048918c(g_00495f1c);
    fn_004891e4(8);
    g_0049dde8 += printf(g_0049b7b4);
    if (g_00495f1c->f18[0] == '?') {
        v0 = fn_00489398(g_00495f1c, 1);
    }
    if (g_00495f1c->f14 & 0x20) {
        fn_00489344(v0);
        printf(g_0049b7ac);
    }
    g_0049dde8 = 0;
    printf(g_0049dde4);
}
