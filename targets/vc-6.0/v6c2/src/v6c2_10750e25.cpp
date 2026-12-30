// 0x10750e25 MATCH flags=/O2 /Gr /Ow /Zp1 size=85
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; S3 *f4; S1 *f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int unk1c; int unk20; int unk24; int f28; int unk2c; int unk30; short unk34; unsigned int f36_0 : 12; unsigned int f36_12 : 1; unsigned int f36_13 : 19; };
extern int g_1079a1d8;
extern S1 *g_1079bc1c;
S1 *fn_10701011(int, int);
int fn_10701193(void);
int fn_10742b59(int, S3 *);
S3 *fn_10750e7a(S2 *, int);

S1 *fn_10750e25(S2 *p1)
{
    S3 *v0;
    S1 *v1;

    (v0 = fn_10750e7a(p1, 0))->f28 = fn_10701193();
    fn_10742b59((int)&g_1079a1d8, v0);
    v0->f36_12 = 0;
    v0->f18 = p1->f18 + 6;
    (v1 = fn_10701011(0, 0xc))->f0 = p1;
    v1->f4 = v0;
    v1->f8 = g_1079bc1c;
    g_1079bc1c = v1;
    return v1;
}
