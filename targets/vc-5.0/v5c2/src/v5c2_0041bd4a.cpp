// 0x0041bd4a OPEN flags=/O2 /Gr /Ow size=73
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; S5 *f1c; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; S4 *f28; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S6 *f18; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S7 *f18; };
struct S5 { int f0; };
struct S6 { int unk0; unsigned char f4; };
struct S7 { int unk0; unsigned char f4; };

int fn_0041bd4a(S1 *p1)
{
    return p1->f1c->f0 != 0 ? 0 : p1->f4 != 0x12 ? 0 : p1->f18->f8 != 5 ? 1 : p1->f18->f24 && (p1->f18->f24->f18->f4 != 2) ? 0 : !((p1->f18->f28 != 0) && (p1->f18->f28->f18->f4 != 2));
}
