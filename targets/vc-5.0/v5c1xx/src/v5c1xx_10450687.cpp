// 0x10450687 OPEN flags=/O2 size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; int unk14; int unk18; unsigned char f1c_0 : 3; unsigned char f1c_3 : 5; };
struct S2 { int unk0; int unk4; short f8; };
struct S3 { char unk0; unsigned char f1_0 : 5; unsigned char f1_5 : 1; unsigned char f1_6 : 2; short unk2; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; int unk1c; S4 *f20; };
struct S4 { int unk0[16]; unsigned char f40_0 : 4; unsigned char f40_4 : 1; unsigned char f40_5 : 3; };
extern S1 *g_104c30d0;
extern int g_104cc5b4;
int fn_104212d2(int, int, S3 *);
int fn_10450717(int, int, int, int);

int fn_10450687(int p1, int p2, int p3, int p4)
{
    S3 *v3;

    if ((g_104c30d0->f1c_0 < 1) || (g_104c30d0->f1c_0 > 3)) {
        goto L1048014b;
    }
    for (;;) {
        return p1;
L1048014b:
        if (!(v3 = (S3 *)((int *)g_104cc5b4)[g_104c30d0->f10->f8 + 1])->f1_5) {
            return p1;
        }
        if (!v3->f20->f40_4) {
            break;
        }
    }
    return fn_104212d2(p1, fn_10450717(p2, p3, p4, v3->f10), v3);
}
