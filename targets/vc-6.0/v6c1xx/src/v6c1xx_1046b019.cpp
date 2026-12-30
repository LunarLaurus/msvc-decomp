// 0x1046b019 OPEN flags=/O2 size=165
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int f0; S5 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; S1 *f28; int unk2c; char f30; char unk31; short unk32; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; S1 *f4c; int unk50; char f54; int fn_10408d08(int); };
struct S2 { int fn_10406c22(void); };
struct S3 { S4 *fn_104010e5(int); };
struct S4 { S5 *fn_104028e5(int, S1 *); };
struct S5 { int fn_10403bf7(int); int fn_104014c5(void); };
extern int g_104d4700;
extern S1 *g_104e45f0;
extern int g_104e45f4;
int fn_1041ddfd(void);

int fn_1046b019(int a)
{
    S1 *v0;
    S4 *v1;
    S5 *v2;
    S1 *v3;
    S5 *v4;

    v0 = g_104e45f0;
    g_104e45f0 = (S1 *)((char *)g_104e45f0 + 0x58);
    if ((unsigned int)((int)v0 + 0x58) > (unsigned int)g_104e45f4) {
        ((S2 *)&g_104e45f0)->fn_10406c22();
    }
    if (v0) {
        v0->f0 = fn_1041ddfd();
        v0->f28 = 0;
        v0->f30 = 1;
        v0->f4c = 0;
        v1 = ((S3 *)&g_104e45f0)->fn_104010e5(0x4c);
        if (v1) {
            v2 = v1->fn_104028e5(v0->f0, v0->f28);
        } else {
            v2 = 0;
        }
        v0->f4 = v2;
        v0->f24 = g_104d4700;
        v3 = v0;
    } else {
        v3 = 0;
    }
    v4 = v3->f4;
    v3->f54 |= 0x20;
    v4->fn_10403bf7(a);
    v4->fn_104014c5();
    memcpy((void *)((int)((char *)v3 + 12)), (void *)a, 0x18);
    return v3->fn_10408d08(a);
}
