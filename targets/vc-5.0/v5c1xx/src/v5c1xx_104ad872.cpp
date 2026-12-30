// 0x104ad872 MATCH flags=/O2 size=182
struct S1;
struct S2;
struct S3;
struct S1 { int f0; int unk4; int unk8; int fc; int f10; int f14; };
struct S2 { int fn_1041d738(void); };
struct S3 { int unk0; char unk4; char f5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; short unk2c; char f2e; };
extern int g_104ba8f4;
extern S3 *g_104c0824;
extern S1 *g_104c6580;
extern unsigned int g_104c6584;
extern int g_104cd138;
extern int g_104ce0ec;
int fn_104918e0(int);
int fn_1042088a(int, int);
int fn_1040682f(int, int);
int fn_104046f3(int);
int fn_104100ea(int, S1 *);
int fn_1048dcd5(void);

void fn_104ad872(void)
{
    int v4;
    int v62;
    S1 *v1;

    if ((1 & g_104c0824->f5)) {
        fn_104918e0(0x2c9);
    }
    if (!g_104cd138) {
        fn_1042088a(1, 0x212);
    }
    g_104c0824->f2e |= 4;
    v1 = g_104c6580;
    g_104c6580 = (S1 *)((char *)g_104c6580 + 0x18);
    if (((int)v1 + 0x18) > g_104c6584) {
        ((S2 *)&g_104c6580)->fn_1041d738();
    }
    v62 = g_104ba8f4;
    v1->f0 = v62;
    v1->fc = fn_1040682f(0, 4);
    v1->f10 = fn_104046f3(0x48);
    v1->f14 = 0;
    v4 = g_104ce0ec;
    if (!v4) {
        v4 = fn_1040682f(v4, 4);
        g_104ce0ec = v4;
    }
    fn_104100ea(v4, v1);
    fn_1048dcd5();
}
