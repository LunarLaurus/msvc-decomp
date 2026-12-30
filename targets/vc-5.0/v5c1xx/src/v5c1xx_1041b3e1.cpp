// 0x1041b3e1 OPEN flags=/O2 size=84
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; short unk4; short f6; int unk8; int unkc; int unk10; int unk14; int unk18; char unk1c; unsigned char f1d_0 : 1; unsigned char f1d_1 : 1; unsigned char f1d_2 : 6; short unk1e; int unk20; short unk24; short f26; };
struct S3 { S1 *f0; };
extern int g_104cc5b4;
int fn_1041bb68(S1 *, int, int);

int fn_1041b3e1(int p1, S1 *p2, S2 *p3, S3 *p4)
{
    S1 *v0;

    if (p1 && p3->f1d_1) {
        v0 = (S1 *)((int *)g_104cc5b4)[p3->f26 + 1];
        goto L1041b400;
    }
    v0 = (S1 *)((int *)g_104cc5b4)[p3->f6 + 1];
L1041b400:
    if (p4) {
        p4->f0 = v0;
    }
    return v0 != p2 ? fn_1041bb68(p2, v0->f8, 1) : 0;
}
