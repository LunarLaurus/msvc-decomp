// 0x1073fdbe OPEN flags=/O2 /Gr /Ow size=113
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S8;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int f14; S7 *f18; };
struct S2 { int unk0; int unk4; char unk8; char f9; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { S5 *f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S7 *f18; };
struct S7 { int unk0; int unk4; S8 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
S1 *fn_10713f53(S2 *, int);
S6 *fn_1071404c(S3 *, int);
S1 *fn_10702317(int, int);

S1 *fn_1073fdbe(S2 *a, S3 *b)
{
    int v61;
    S1 *v3;
    S7 *v5;
    if (!((1 & a->f9))) {
        return 0;
    }
    v61 = b->f18->f0->f18;
    v3 = fn_10713f53(a, v61);
    if (!(v3)) {
        return 0;
    }
    v5 = fn_1071404c(b, v61)->f18;
    return (v3->f8 == 0xa) ? fn_10702317(v3->f14, v5->f8->f1c) : ((v5 != v3->f18) && ((v5->f24 >= (v3->f18->f20 + v3->f18->f24)) || (v3->f18->f24 >= (v5->f20 + v5->f24)))) ? 0 : (S1 *)1;
}
