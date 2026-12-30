// 0x0045f20e OPEN flags=/O2 /Gr /Ow size=187
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; short unk8; unsigned short fa; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { int unk0; int unk4; short unk8; unsigned short fa; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; short unk4; unsigned char f6_0 : 6; unsigned char f6_6 : 1; unsigned char f6_7 : 1; };
struct S5 { int unk0; int unk4; short unk8; unsigned short fa; int unkc; int unk10; int f14; };
struct S6 { int unk0; int unk4; short unk8; unsigned short fa; };
struct S7 { S6 *f0; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern S8 *g_004973d8;
int fn_00401139(S6 *);
int fn_0040180e(S6 *, S5 *);
int fn_004022b4(int, S6 *, S5 *);
int fn_0040249c(S1 *, S7 *);
int fn_0040254b(S6 *);
int fn_00402763(S1 *, S2 *, S3 *);
S5 *fn_00403629(S3 *);
int fn_0040398b(int, short, int, int);
S3 *fn_004287ca(int);
S3 *fn_0044136d(short);
int fn_0044bbd2(int, int, int, int, int, int, int);

void fn_0045f20e(S1 *p1)
{
    S2 *v1;
    S3 *v2;
    int v5;
    S5 *v6;
    S6 *v7;
    S7 loc4;

    v1 = p1->f1c;
    if ((p1->fa & 0xf000) == 0x5000) {
        v2 = fn_004287ca(fn_0044bbd2(g_004973d8->f10, 6, p1->fa & 0xfff, 1, 1, 4, 0));
        goto L0045f242;
    }
    (v2 = fn_0044136d(v1->fa))->f14->f6_6 = 1;
L0045f242:
    v5 = fn_0040249c(p1, &loc4);
    fn_00402763(p1, v1, v2);
    v6 = fn_00403629(v2);
    if (v7) {
        v6->f14 = fn_0040398b(v6->f14, v7->fa, v7->fa & 0xfff, 0);
        v6->fa = loc4.f0->fa;
        if (!v5) {
            fn_0040180e(loc4.f0, v6);
            fn_0040254b(loc4.f0);
            fn_00401139(loc4.f0);
            return;
        }
        fn_004022b4(v5, loc4.f0, v6);
    }
}
