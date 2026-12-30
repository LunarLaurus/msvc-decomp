// 0x00457c9b MATCH flags=/O2 /Gr /Ow /Zp1 size=85
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; S3 *f4; S1 *f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int unk1c; int unk20; int unk24; int f28; int unk2c; int unk30; short unk34; unsigned int f36_0 : 12; unsigned int f36_12 : 1; unsigned int f36_13 : 19; };
extern int g_0048fb68;
extern S1 *g_00499a08;
S1 *fn_00401000(int, int);
int fn_0040d5d8(void);
int fn_004285e8(int, S3 *);
S3 *fn_00457cf0(S2 *, int);

S1 *fn_00457c9b(S2 *p1)
{
    S3 *v0;
    S1 *v1;

    (v0 = fn_00457cf0(p1, 0))->f28 = fn_0040d5d8();
    fn_004285e8((int)&g_0048fb68, v0);
    v0->f36_12 = 0;
    v0->f18 = p1->f18 + 6;
    (v1 = fn_00401000(0, 0xc))->f0 = p1;
    v1->f4 = v0;
    v1->f8 = g_00499a08;
    g_00499a08 = v1;
    return v1;
}
