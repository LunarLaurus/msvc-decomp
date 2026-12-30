// 0x10441cb4 OPEN flags=/O2 size=155
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S8;
struct S9;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; int f4; int unk8; int unkc; S4 *f10; };
struct S4 { short unk0; char f2; char unk3; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; char f28; };
struct S5 { int unk0; S6 *f4; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S7 { int unk0; int f4; };
struct S8 { int unk0; S9 *f4; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern char g_104de28d;
extern int g_104de3b4;
extern S2 *g_104de3d8;
extern S5 *g_104de3e8;
extern S7 *g_104de3f0;
extern S8 *g_104de3f4;
S1 *fn_10428e89(int, S3 *, int);
int fn_10428ea5(S1 *);
int fn_1042a0fa(S9 *);

int fn_10441cb4(void)
{
    S1 *v0;
    S2 *v1;
    S3 *v2;
    S4 *v3;
    S5 *v4;
    S6 *v5;

    v0 = fn_10428e89(0x84, g_104de3d8->f4, g_104de3f0->f4);
    v0->f4 = g_104de3d8->f4->f4;
    v1 = g_104de3d8;
    v2 = v1->f4;
    v3 = v2->f10;
    v3->f2 |= 4;
    g_104de3d8->f4->f10->f28 = g_104de28d;
    v4 = g_104de3e8;
    v5 = v4->f4;
    if (v5) {
        g_104de3b4 = v5->f10;
    } else {
        g_104de3b4 = g_104de3f4->f4->f10;
    }
    fn_10428ea5(v0);
    return fn_1042a0fa(g_104de3f4->f4);
}
