// 0x0044cb66 OPEN flags=/O2 /Gr /Ow size=113
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int f14; S7 *f18; };
struct S2 { int unk0; int unk4; char unk8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { S5 *f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S7 *f18; };
struct S7 { int unk0; int unk4; S8 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned int f1c; };
S1 *fn_0040181e(int, int);
S1 *fn_0040d8bb(S2 *, int);
S6 *fn_0040d91a(S3 *, int);

S1 *fn_0044cb66(S2 *p1, S3 *p2)
{
    int v2;
    S1 *v3;
    S7 *v5;

    if (!p1->f9_0) {
        return 0;
    }
    if ((v3 = fn_0040d8bb(p1, v2 = p2->f18->f0->f18)) == 0) {
        return v3;
    }
    v5 = fn_0040d91a(p2, v2)->f18;
    return v3->f8 == 9 ? fn_0040181e(v3->f14, v5->f8->f1c) : (v5 != v3->f18) && ((v5->f24 >= (v3->f18->f20 + v3->f18->f24)) || (v3->f18->f24 >= (v5->f20 + v5->f24))) ? 0 : (S1 *)1;
}
