// 0x00433acc OPEN flags=/O2 /Gr /Ow /Zp1 size=64
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[15]; short unk3c; int f3e; char f42; char f43; int unk44; int unk48; short unk4c; int f4e; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern S1 *g_00497f54;
extern S1 *g_00497d8c;
extern S1 *g_00497f4c;
extern S1 *g_004999f0;
extern S1 *g_00499738;
extern S1 *g_00499724;
extern int g_00497f20;
extern int g_0049a5e4;
extern int g_0049a5f0;
extern int g_0049a5fc;
extern char g_00490be4;
extern int g_00497c74;
extern int g_0048fa64;
extern int g_00497de8;
extern S2 *g_00495f1c;
S1 *fn_0041f453(int);
int fn_004561fd(int);

void fn_00433acc(void)
{
    S1 *v1;

    if (!(g_00495f1c && !g_00497c74)) {
L1073f134:
        if (g_00490be4 != 0) {
            goto L1073f14e;
        }
        for (;;) {
            if (g_00497de8 == 0) {
                return;
            }
            goto L1076a748;
L1073f14e:
            fn_004561fd((int)&g_00497f20);
        }
    }
    if (strcmp((char *)g_00495f1c->f18, (char *)&g_0049a5fc) && (strcmp((char *)g_00495f1c->f18, (char *)&g_0049a5f0) != 0)) {
        goto L1073f134;
    }
    fn_004561fd((int)&g_0049a5e4);
    goto L1073f134;
L1076a748:
    g_00497f4c = 0;
    g_00497d8c = 0;
    g_00499724 = fn_0041f453(5);
    g_004999f0 = fn_0041f453(2);
    g_00497f54 = fn_0041f453(3);
    g_00499738 = fn_0041f453(4);
    if (!g_0048fa64) {
        goto L1076a843;
    }
    g_00497f4c = fn_0041f453(8);
    for (g_00497d8c = v1 = fn_0041f453(7); ; v1 = g_00497d8c) {
        if (g_00499724) {
            g_00499724->f4e = 1;
        }
        if (g_004999f0) {
            g_004999f0->f4e = 2;
        }
        if (g_00499738) {
            g_00499738->f4e = 4;
        }
        if (g_00497f54) {
            g_00497f54->f4e = 3;
        }
        if (v1) {
            v1->f4e = 5;
            v1->f3e = 1;
            v1->f43 = 0;
            v1->f42 = 1;
        }
        if (g_00497f4c) {
            g_00497f4c->f4e = 6;
            g_00497f4c->f3e = 1;
            g_00497f4c->f43 = 0;
            g_00497f4c->f42 = 1;
            return;
        }
        return;
L1076a843:
        ;
    }
}
