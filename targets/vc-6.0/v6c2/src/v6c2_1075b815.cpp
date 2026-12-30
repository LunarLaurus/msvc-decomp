// 0x1075b815 MATCH flags=/O2 /Gr /Ow /Zp1 size=166
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; unsigned int f10; };
struct S2 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int f18; S6 *f1c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { S5 *f0; };
struct S5 { int unk0[13]; short unk34; unsigned int f36_0 : 18; unsigned int f36_18 : 1; unsigned int f36_19 : 13; };
struct S6 { int unk0; int unk4; short unk8; unsigned short fa; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S6 *f1c; };
S7 *fn_10701500(int, int, S3 *, int, int);
int fn_10701676(int, int, int, int, int, int, int);
int fn_10701ed1(S6 *);
int fn_1070b315(S2 *, int);
int fn_1070c57c(S2 *, int, int);
S3 *fn_10733009(int);
int fn_10752288(int, int, int, int, int, int, int);

int fn_1075b815(S1 *p1, S2 *p2, int p3)
{
    int v4;
    S3 *v0 = fn_10733009(fn_10752288(p1->f10, 6, p3, 1, 1, 4, 0));

    v0->f14->f0->f36_18 = 1;
    fn_1070c57c(p2, p2->f18, fn_10701ed1(fn_10701500(0x15a, 0x3004, v0, (int)fn_1070b315, p2->fc)->f1c));
    p2->f1c->fa = 0x3004;
    fn_1070b315(p2, v4 = fn_10701676(0x14c, (((p3 >= 4096) - 1) & p3) | 0x5000, 0, 0, fn_10701ed1(p2->f1c), 0, 0));
    return v4;
}
