// 0x10404cac OPEN flags=/O2 size=117
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; };
extern int g_104bc678;
extern int g_104d13cc;
extern int g_104dc874;
extern int g_104dc878;
extern int g_104dc880;
int fn_10404d4e(S1 *, int);

void fn_10404cac(char p1, int p2)
{
    int v0;
    S1 loc24;

    if (g_104d13cc != 0) {
        return;
    }
    memcpy((void *)&loc24, (void *)&g_104bc678, 0x18);
    loc24.f0 = p1;
    fn_10404d4e(&loc24, p2);
    if ((g_104dc878 + g_104dc874) >= 32) {
        v0 = g_104dc878 + g_104dc874 - 0x20;
        goto L10404cf6;
    }
    v0 = g_104dc878 + g_104dc874;
L10404cf6:
    memcpy((void *)(v0 * 3 * 8 + (int)&g_104dc880), (void *)&loc24, 0x18);
    g_104dc874++;
}
