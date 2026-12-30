// 0x1043840e OPEN flags=/O2 size=140
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int f0; int unk4; int unk8; int unkc; int f10; int f14; };
struct S2 { int fn_1041d738(void); };
struct S3 { short f0; short unk2; int f4; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int f3c; int unk40; int unk44; int fn_1043849a(int, int); int fn_10407d17(S1 *); int fn_10423667(S3 *); int fn_10407f68(void); };
extern int g_104c4d10;
extern S1 *g_104c65a0;
extern int g_104c65a4;

int fn_1043840e(short a, int b)
{
    S1 *v0;
    S1 *v1;
    S3 loc0;
    S4 loc1;

    (&loc1)->fn_1043849a(b, (int)&g_104c4d10);
    v0 = g_104c65a0;
    g_104c65a0 = (S1 *)((char *)g_104c65a0 + 0x1c);
    if ((unsigned int)((int)v0 + 0x1c) > (unsigned int)g_104c65a4) {
        ((S2 *)&g_104c65a0)->fn_1041d738();
    }
    if (v0) {
        v0->f10 = 5;
        v0->f14 = 0;
        v0->f0 = 0;
        v1 = v0;
    } else {
        v1 = 0;
    }
    (&loc1)->fn_10407d17(v1);
    loc0.f0 = a;
    loc0.f4 = 0;
    (&loc1)->fn_10423667(&loc0);
    (&loc1)->fn_10407f68();
    return loc1.f3c;
}
