// 0x0048763c MATCH flags=/O2 /Gr /Ow /Zp1 size=96
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int unk8; S3 *fc; };
struct S2 { int unk0; int unk4; short unk8; unsigned char fa; };
struct S3 { int unk0; int unk4; unsigned char f8; char unk9; unsigned char fa; char unkb; S3 *fc; int unk10; int unk14; S4 *f18; int unk1c; int f20; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0[12]; short unk30; S6 *f32; };
struct S6 { int unk0; int unk4; int unk8; S7 *fc; };
struct S7 { int unk0; int unk4; unsigned char f8; char unk9; short unka; S7 *fc; };
extern unsigned char g_0048d1a8[];

int fn_0048763c(S1 *p1, S2 *p2)
{
    S3 *v3;
    S7 *v9;

    v3 = p1->fc;
    while (v3->f8 == 0x19) {
        v3 = v3->fc;
    }
    if ((v3->f8 != 0x10) || (!v3->f20 || (v3->fa != g_0048d1a8[p2->fa]))) {
        return 0;
    }
    v9 = v3->f18->f14->f32->fc;
    while (v9->f8 == 0x19) {
        v9 = v9->fc;
    }
    return (int)v3 & ((v9 != (S7 *)p2) - 1);
}
