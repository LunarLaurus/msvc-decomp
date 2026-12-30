// 0x10439f4b OPEN flags=/O2 size=126
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int f18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; char f38; };
struct S2 { int fn_10406c22(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; int f18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; };
extern S1 *g_104e45b0;
extern int g_104e45b4;
int fn_10439fc9(int, int);
int fn_104011d8(int);

S1 *fn_10439f4b(S3 *a)
{
    S1 *v0;
    int v1;

    v0 = g_104e45b0;
    g_104e45b0 = (S1 *)((char *)g_104e45b0 + 0x44);
    if ((unsigned int)((int)v0 + 0x44) > (unsigned int)g_104e45b4) {
        ((S2 *)&g_104e45b0)->fn_10406c22();
    }
    memcpy(v0, a, 0x44);
    v0->f38 = 0;
    v0->f34 = fn_10439fc9(a->f34, 0);
    if (v0->f10 > 0) {
        v1 = fn_104011d8(a->f14 << 4);
        v0->f18 = v1;
        memcpy((void *)v1, (void *)a->f18, a->f10 << 4);
    }
    return v0;
}
