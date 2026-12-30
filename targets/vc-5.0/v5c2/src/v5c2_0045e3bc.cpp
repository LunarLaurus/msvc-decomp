// 0x0045e3bc OPEN flags=/O2 /Gr /Ow size=146
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
typedef struct S14 S14;
typedef struct S15 S15;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S4 *f18; };
struct S3 { int f0; };
struct S4 { S5 *f0; };
struct S5 { S5 *f0; int unk4; int unk8; int unkc; int unk10; S6 *f14; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; S7 *f14; };
struct S7 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S8 *f18; };
struct S8 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S9 *f14; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; S10 *f14; };
struct S10 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S11 *f18; int unk1c; unsigned short f20; };
struct S11 { int unk0; int unk4; int unk8; int unkc; int unk10; S12 *f14; };
struct S12 { int unk0; int unk4; int unk8; int unkc; int unk10; S13 *f14; };
struct S13 { int unk0; int unk4; int unk8; S14 *fc; };
struct S14 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S15 *f20; };
struct S15 { int unk0; int unk4; unsigned char f8_0 : 4; unsigned char f8_4 : 1; unsigned char f8_5 : 3; };
int fn_00401139(S1 *);

S1 *fn_0045e3bc(S1 *p1, S2 *p2)
{
    S3 *v0;
    S5 *v3;
    S10 *v10;
    int v15 = (v0 = p1->f20)->f0;

    for (v3 = p2->f18->f0; v3 != 0; v3 = v3->f0) {
        if (v3->f14->f14->f4 == 0x13e) {
            if (!(6 & (1 << v3->f14->f14->f18->f8)) || (!(v10 = v3->f14->f14->f18->f14->f14) || ((v10->f8 != 0x11) || (v10->f20 != 0xdf) || (v10->f18->f14->f14->fc->f4 != 0x16d)))) {
                goto L0045e42f;
            }
            if (v10->f18->f14->f14->fc->f20->f8_4) {
                v15--;
                goto L0045e42f;
            }
        }
L0045e42f:
        ;
    }
    if (!v15) {
        fn_00401139(p1);
        return 0;
    }
    p1->f20->f0 = v15;
    return p1;
}
