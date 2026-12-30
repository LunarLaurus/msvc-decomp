// 0x1070f18c OPEN flags=/O2 /Gr /Ow size=108
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; };
struct S3 { int unk0; int unk4; char f8; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; S5 *f18; int f1c; };
struct S5 { int unk0; int f4; int unk8; unsigned int fc; };
extern int g_107ae1b8;
int fn_10702317(int, int);
int fn_10703101(S3 *, int);

int fn_1070f18c(S1 *p1, S2 *p2)
{
    int v1;

    if ((p1->f1c->f8 == 6) && !(!((1 << p2->f8) & 6) || !p2->f14->f18)) {
        v1 = p2->f14->f1c;
        return !((p2->f14->f14 != 0) || !fn_10702317(g_107ae1b8, v1) || (p2->f14->f18->f4 != 0x15d) || (fn_10703101(p1->f1c, p2->f14->f18->fc) != 0));
    }
    return 0;
}
