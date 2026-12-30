// 0x0040ec8b OPEN flags=/O2 /Gr /Ow size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; short unk8; unsigned short fa; };
struct S2 { int unk0[10]; S3 *f28; };
struct S3 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; int f1c; };
int fn_00401471(short, int, int, int);
int fn_004015d6(S3 *);
int fn_004022b4(int, S1 *, int);

int fn_0040ec8b(int p1, S1 *p2, S2 *p3)
{
    S3 *v1;

    v1 = p3->f28;
    return v1->f8 != 7 ? fn_004022b4(p1, p2, fn_004015d6(v1)) : fn_004022b4(p1, p2, fn_00401471(p2->fa, v1->f1c, v1->f18, p3->f28->f1c));
}
