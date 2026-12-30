// 0x10738a43 OPEN flags=/O2 /Gr /Ow size=101
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int f4; char f8; char unk9; short fa; int unkc; char f10; char unk11; short unk12; int unk14; int unk18; int f1c; int f20; int f24; int unk28; int f2c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; char f10; };
S2 *fn_1071346b(int, short, int, int, int, int);
S2 *fn_10701676(int, short, int, int, int, int, int);
int fn_10702130(int, S1 *, S2 *);

void fn_10738a43(int a, S1 *b)
{
    char v0;
    S2 *v2;

    if (b->f4 == 0x14f) {
        v0 = b->f10;
        if ((v0 & 0xf) == 1) {
            if (!b->f20) {
                v2 = (b->f8 == 5) ? fn_1071346b(0x14d, b->fa, 0, b->f24, b->f2c, b->f2c) : fn_10701676(0x14d, b->fa, 0, b->f24, b->f2c, b->f2c, b->f1c);
                v2->f10 = ((v2->f10 ^ v0) & 0x40) ^ v2->f10;
                fn_10702130(a, b, v2);
            }
        }
    }
}
