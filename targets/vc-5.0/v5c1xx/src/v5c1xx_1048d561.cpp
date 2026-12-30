// 0x1048d561 OPEN flags=/O2 size=123
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int f0; int f4; };
struct S2 { int fn_1041d738(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; short unk2c; char f2e; };
extern S1 *g_104c6500;
extern int g_104c6504;
extern int g_104ccb2c;
extern int g_104ccb30;
int fn_1041d287(int, int, int, int, int, int);
int fn_1041d319(int, S3 *, S1 *);

char fn_1048d561(S3 *a, int b)
{
    S1 *v0;
    S1 *v1;
    char v2;
    char v3;

    if (!g_104ccb2c) {
        g_104ccb2c = fn_1041d287(0x1f, 0, 0, 2, 1, 1);
    }
    v0 = g_104c6500;
    g_104c6500 = (S1 *)((char *)g_104c6500 + 8);
    if ((unsigned int)((int)v0 + 8) > (unsigned int)g_104c6504) {
        ((S2 *)&g_104c6500)->fn_1041d738();
    }
    if (v0) {
        v0->f0 = g_104ccb30;
        v0->f4 = b;
        v1 = v0;
    } else {
        v1 = 0;
    }
    fn_1041d319(g_104ccb2c, a, v1);
    v2 = a->f2e;
    v3 = v2 | (-0x80);
    a->f2e = v3;
    return v3;
}
