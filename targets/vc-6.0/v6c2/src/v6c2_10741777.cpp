// 0x10741777 OPEN flags=/O2 /Gr /Ow size=56
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_107a90e0;
extern S1 *g_107ac64c;
extern int g_107ac674;
int fn_1076a8ea(int, int);
extern "C" __declspec(dllimport) int __cdecl SigForPbCb(int, int, int);

void fn_10741777(int p1, int p2)
{
    if (g_107ac674 != 1) {
        goto L10781456;
    }
    for (;;) {
        if (g_107ac64c) {
            g_107ac64c->f18 = SigForPbCb(p1, p2, g_107ac64c->f18);
        }
        return;
L10781456:
        fn_1076a8ea((int)&g_107a90e0, 0xa12);
    }
}
