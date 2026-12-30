// 0x104aba6a OPEN flags=/O2 size=221
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int f0; int unk4; int unk8; int fc; int f10; char f14; };
struct S2 { int fn_10406c22(void); };
struct S3 { int f0; int f4; };
struct S4 { S3 *fn_10403c30(int); };
struct S5 { int unk0; char unk4; char f5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; short unk34; char f36; };
extern int g_104d1cdc;
extern int g_104d1ce8;
extern char g_104d1d59;
extern int g_104d2cb8;
extern int g_104d4700;
extern S5 *g_104de3d0;
extern S1 *g_104e45d0;
extern int g_104e45d4;
int fn_10488c94(int);
int fn_1040e7e1(int, int);
int fn_104067c4(int, int);
int fn_10428c33(int);
int fn_1040cb81(int, S1 *);
int fn_1047d7a2(void);

int fn_104aba6a(void)
{
    S5 *v0;
    S1 *v1;
    int v2;
    S3 *v3;
    int v4;
    int v5;
    int v6;
    int v7;

    if ((g_104de3d0->f5 & 1)) {
        fn_10488c94(0x2c9);
    }
    if (!g_104d1d59) {
        fn_1040e7e1(1, 0x212);
    }
    v0 = g_104de3d0;
    v0->f36 |= 4;
    v1 = g_104e45d0;
    g_104e45d0 = (S1 *)((char *)g_104e45d0 + 0x18);
    if ((unsigned int)((int)v1 + 0x18) > (unsigned int)g_104e45d4) {
        ((S2 *)&g_104e45d0)->fn_10406c22();
    }
    v2 = g_104d4700;
    if (g_104d1ce8 == v2) {
        v3 = (S3 *)&g_104d1ce8;
        v4 = v2;
    } else {
        v3 = ((S4 *)&g_104d1cdc)->fn_10403c30(v2);
        v4 = g_104d4700;
    }
    v1->f0 = (v3->f4 - v3->f0) + v4;
    v1->fc = fn_104067c4(0, 4);
    v1->f10 = fn_10428c33(0x48);
    v1->f14 = 0;
    v5 = g_104d2cb8;
    if (!v5) {
        v6 = fn_104067c4(v5, 4);
        g_104d2cb8 = v6;
        v7 = v6;
    } else {
        v7 = v5;
    }
    fn_1040cb81(v7, v1);
    return fn_1047d7a2();
}
