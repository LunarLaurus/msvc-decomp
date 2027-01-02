// 0x10744846 OPEN flags=/O2 /Gr size=226
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S2 *f4; int unk8; int unkc; S4 *f10; S3 *f14; S5 *f18; int unk1c; int unk20; char f24; };
struct S2 { S2 *f0; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int unk1c[20]; short f6c; };
struct S4 { int unk0[21]; int f54; };
struct S5 { S3 *f0; int unk4[26]; short f6c; };
extern int g_1079f0e4;
extern int g_107ae1cc;
extern int g_107ae1e0;
int fn_107440b7(S1 *, int);
int fn_107446cc(S1 *);
int fn_10744928(S1 *);
int fn_10744935(S3 *, S1 *, int);
int fn_10744d39(S1 *, int);
int fn_10744d7d(S1 *);
int fn_10744e5b(S1 *, int);

void fn_10744846(S1 *loop, int p2)
{
    S2 *inner;
    S3 *block;

    if (loop->f4)
        for (inner = loop->f4; inner; inner = inner->f0)
            fn_10744846((S1 *)inner, p2);
    fn_107440b7(loop, p2);
    if (loop->f24 & 9)
        return;
    if (loop->f18->f6c - loop->f14->f6c + 1 <= g_107ae1e0) {
        fn_10744d7d(loop);
        fn_10744d39(loop, 1);
    }
    fn_107446cc(loop);
    g_107ae1cc = loop->f10->f54;
    fn_10744928(loop);
    g_1079f0e4 = 1;
    for (block = loop->f14; block != loop->f18->f0; block = block->f0)
        if (!(block->f18 & 0x2000000))
            fn_10744935(block, loop, p2);
    g_1079f0e4 = 0;
    if (loop->f18->f6c - loop->f14->f6c + 1 <= g_107ae1e0)
        fn_10744e5b(loop, p2);
}
