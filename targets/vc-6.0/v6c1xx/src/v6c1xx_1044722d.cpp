// 0x1044722d OPEN flags=/O2 size=137
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int f0; int unk4; int unk8; int unkc; int f10; char f14; };
struct S2 { int fn_10406c22(void); };
struct S3 { short f0; short unk2; int f4; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int f38; int unk3c; int unk40; int unk44; int unk48; int fn_1043f362(int, int); int fn_104012c0(S1 *); int fn_10432038(S3 *); int fn_104014c5(void); };
extern int g_104e26d0;
extern S1 *g_104e45f0;
extern int g_104e45f4;

int fn_1044722d(short a, int b)
{
    S1 *v0;
    S1 *v1;
    S3 loc0;
    S4 loc1;

    (&loc1)->fn_1043f362(b, (int)&g_104e26d0);
    v0 = g_104e45f0;
    g_104e45f0 = (S1 *)((char *)g_104e45f0 + 0x1c);
    if ((unsigned int)((int)v0 + 0x1c) > (unsigned int)g_104e45f4) {
        ((S2 *)&g_104e45f0)->fn_10406c22();
    }
    if (v0) {
        v0->f10 = 5;
        v0->f14 = 0;
        v0->f0 = 0;
        v1 = v0;
    } else {
        v1 = 0;
    }
    (&loc1)->fn_104012c0(v1);
    loc0.f0 = a;
    loc0.f4 = 0;
    (&loc1)->fn_10432038(&loc0);
    (&loc1)->fn_104014c5();
    return loc1.f38;
}
