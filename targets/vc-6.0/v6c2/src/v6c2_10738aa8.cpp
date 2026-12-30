// 0x10738aa8 OPEN flags=/O2 /Gr /Ow size=147
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int f4; char f8; char unk9; short fa; int unkc; char f10; char unk11; short unk12; int unk14; int unk18; int f1c; int f20; int f24; S2 *f28; int f2c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S3 { int unk0; int unk4; int unk8; int unkc; char f10; };
extern int g_107ac928;
S3 *fn_10701676(int, short, int, int, int, S2 *, int);
S3 *fn_1071346b(int, short, int, int, int, S2 *);
int fn_10702130(int, S1 *, S3 *);
int fn_10702c7b(int, S1 *, S3 *);

void fn_10738aa8(int a, S1 *b, int c)
{
    char v1;
    S3 *v2;

    if (!(b->f4 == 0x14d)) {
L10738abb:
        return;
    }
    if (b->f28->f18 != (int)(&g_107ac928)) {
        goto L10738abb;
    }
    v1 = b->f10;
    if ((0xf & v1)) {
        goto L10738abb;
    }
    if ((b->f8 == 5)) {
        v2 = fn_1071346b(0x14d, b->fa, b->f20, b->f24, b->f2c, b->f28);
        goto L10738af5;
    }
    v2 = fn_10701676(0x14d, b->fa, b->f20, b->f24, b->f2c, b->f28, b->f1c);
L10738af5:
    v2->f10 = ((v2->f10 ^ v1) & 0x40) ^ v2->f10;
    if (c) {
        fn_10702130(a, b, v2);
        return;
    }
    fn_10702c7b(a, b, v2);
    goto L10738abb;
}
