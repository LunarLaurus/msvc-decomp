// 0x1047b4f6 OPEN flags=/O2 size=123
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int f0; int f4; };
struct S2 { int fn_10406c22(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; short unk34; char f36; };
extern int g_104d1b58;
extern int g_104d1b5c;
extern S1 *g_104e4550;
extern int g_104e4554;
int fn_1040cf74(int, int, int, int, int, int);
int fn_1040cffd(int, S3 *, S1 *);

char fn_1047b4f6(S3 *a, int b)
{
    S1 *v0;
    S1 *v1;
    char v2;
    char v3;

    if (!g_104d1b58) {
        g_104d1b58 = fn_1040cf74(0x1f, 0, 0, 2, 1, 1);
    }
    v0 = g_104e4550;
    g_104e4550 = (S1 *)((char *)g_104e4550 + 8);
    if ((unsigned int)((int)v0 + 8) > (unsigned int)g_104e4554) {
        ((S2 *)&g_104e4550)->fn_10406c22();
    }
    if (v0) {
        v0->f0 = g_104d1b5c;
        v0->f4 = b;
        v1 = v0;
    } else {
        v1 = 0;
    }
    fn_1040cffd(g_104d1b58, a, v1);
    v2 = a->f36;
    v3 = v2 | (-0x80);
    a->f36 = v3;
    return v3;
}
