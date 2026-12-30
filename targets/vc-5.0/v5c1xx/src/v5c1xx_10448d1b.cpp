// 0x10448d1b OPEN flags=/O2 size=170
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int f0; int unk4; int unk8; int unkc; int f10; int f14; int fn_1042b8c2(int, int); };
struct S2 { int fn_1041d738(void); };
struct S3 { short f0; short unk2; int f4; };
struct S4 { short f0; short unk2; int f4; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int f3c; int unk40; int unk44; int fn_1043849a(int, int); int fn_10428de4(S4 *, S3 *); int fn_10407d17(S1 *); int fn_10407f68(void); };
extern int g_104c4d10;
extern S1 *g_104c65a0;
extern int g_104c65a4;
extern int g_104cc518;
int fn_10448cc7(int);

int fn_10448d1b(int a, short b)
{
    S1 *v0;
    S1 *v1;
    S3 loc0;
    S4 loc1;
    S5 loc2;

    v0 = g_104c65a0;
    g_104c65a0 = (S1 *)((char *)g_104c65a0 + 0x1c);
    if ((unsigned int)((int)v0 + 0x1c) > (unsigned int)g_104c65a4) {
        ((S2 *)&g_104c65a0)->fn_1041d738();
    }
    if (v0) {
        v0->f10 = 4;
        v0->f14 = 0;
        v0->f0 = 0;
        v1 = v0;
    } else {
        v1 = 0;
    }
    v1->fn_1042b8c2(0, fn_10448cc7(a));
    (&loc2)->fn_1043849a(g_104cc518, (int)&g_104c4d10);
    loc0.f0 = 0;
    loc0.f4 = 0;
    loc1.f0 = b;
    loc1.f4 = 0;
    (&loc2)->fn_10428de4(&loc1, &loc0);
    (&loc2)->fn_10407d17(v1);
    (&loc2)->fn_10407f68();
    return loc2.f3c;
}
