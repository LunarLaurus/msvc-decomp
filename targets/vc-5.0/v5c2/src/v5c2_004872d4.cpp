// 0x004872d4 MATCH flags=/O2 /Gr /Ow /Zp1 size=174
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { S2 *f0; int unk4; S3 *f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18[10]; short unk40; int f42; };
struct S3 { S5 *f0; S4 *f4; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S6 *f20; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S7 *f1c; };
struct S6 { S6 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; S8 *f20; };
struct S7 { S6 *f0; };
struct S8 { S8 *f0; int unk4; char unk8; unsigned char f9; short unka; int unkc; int unk10; int unk14; S9 *f18; };
struct S9 { S9 *f0; int f4; int unk8; int unkc; int unk10; int unk14; unsigned int f18; S8 *f1c; };
int fn_0040220a(S6 *);
int fn_00409825(S6 *, S8 *);
int fn_004654ba(S8 *);

void fn_004872d4(S1 *p1)
{
    S6 *v1;
    S2 *v0;
    int v2;
    S6 *v9;
    S9 *v17;
    S8 *v13;
    S6 *v10;

    v2 = (v0 = p1->f0)->f14 & 0x400;
    v9 = p1->f8->f4->f20;
    for (v10 = p1->f8->f0->f1c->f0; v10 != v9; v10 = v1) {
        v1 = v10->f0;
        if (v10->f8 == 0x14) {
            for (v13 = v10->f20; v13 != 0; v13 = v13->f0) {
                if (v13->f9 & 1) {
                    fn_004654ba(v13);
                    if (v2) {
                        for (v17 = v13->f18; v17 != 0; v17 = v17->f0) {
                            if (v17->f4 == 0x12d) {
                                v17->f4 = 0x11d;
                                v17->f18 = v0->f42;
                                v17->f1c = 0;
                            }
                        }
                    }
                }
            }
            fn_00409825(v10, v10->f20);
            v10->f20 = 0;
            fn_0040220a(v10);
        }
    }
}
