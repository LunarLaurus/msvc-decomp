// 0x1061540b OPEN flags=/O2 size=137
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int f0; int f4; char f8; };
struct S2 { int fn_10601026(void); };
struct S3 { short f0; short unk2; int f4; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int f2c; int unk30; int unk34; int fn_10615494(int, int); int fn_10608105(S1 *); int fn_1061027c(S3 *); int fn_10604dfb(void); };
extern int g_1066bba4;
extern S1 *g_1066da74;
extern int g_1066da78;

int fn_1061540b(short a, int b)
{
    S1 *v0;
    S1 *v1;
    S3 loc0;
    S4 loc1;

    (&loc1)->fn_10615494(b, (int)&g_1066bba4);
    v0 = g_1066da74;
    g_1066da74 = (S1 *)((char *)g_1066da74 + 0xc);
    if ((unsigned int)((int)v0 + 0xc) > (unsigned int)g_1066da78) {
        ((S2 *)&g_1066da74)->fn_10601026();
    }
    if (v0) {
        v0->f4 = 1;
        v0->f8 = 0;
        v0->f0 = 0;
        v1 = v0;
    } else {
        v1 = 0;
    }
    (&loc1)->fn_10608105(v1);
    loc0.f0 = a;
    loc0.f4 = 0;
    (&loc1)->fn_1061027c(&loc0);
    (&loc1)->fn_10604dfb();
    return loc1.f2c;
}
