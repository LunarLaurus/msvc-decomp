// 0x10703dca OPEN flags=/O2 /Gr /Ow /Zp1 size=92
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S3 *f18; };
struct S2 { int unk0; int unk4; char f8; };
struct S3 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; short unk30; int f32; };
int fn_10702561(int, S1 *);
int fn_107025c8(S2 *, S1 *);
S2 *fn_107025a3(S2 *, int);
int fn_10702130(S1 *, S3 *, S2 *);
int fn_1074b259(S1 *, S2 *, int);

int fn_10703dca(S1 *a, S2 *b, int c)
{
    S3 *v0;

    if (a->f8 != 0x11) {
        return fn_1074b259(a, b, c);
    }
    v0 = a->f18;
    if (!(v0->f8 != 4)) {
        fn_10702561(v0->f14->f32, a);
    }
    if (!(b->f8 != 0x1a)) {
        fn_107025c8(b, a);
        b = fn_107025a3(b, 0);
    }
    return fn_10702130(a, v0, b);
}
