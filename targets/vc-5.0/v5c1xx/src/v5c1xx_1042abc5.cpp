// 0x1042abc5 OPEN flags=/O2 size=129
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int f18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; int f38; };
struct S2 { int fn_1041d738(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; int f18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; };
extern S1 *g_104c6560;
extern int g_104c6564;
int fn_1042ac46(int, int);
int fn_104233ba(int);

S1 *fn_1042abc5(S3 *a)
{
    S1 *v0;
    int v1;

    v0 = g_104c6560;
    g_104c6560 = (S1 *)((char *)g_104c6560 + 0x44);
    if ((unsigned int)((int)v0 + 0x44) > (unsigned int)g_104c6564) {
        ((S2 *)&g_104c6560)->fn_1041d738();
    }
    memcpy(v0, a, 0x44);
    v0->f38 = 0;
    v0->f34 = fn_1042ac46(a->f34, 0);
    if (v0->f10 > 0) {
        v1 = fn_104233ba(a->f14 << 4);
        v0->f18 = v1;
        memcpy((void *)v1, (void *)a->f18, a->f10 << 4);
    }
    return v0;
}
