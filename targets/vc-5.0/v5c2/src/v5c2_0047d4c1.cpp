// 0x0047d4c1 MATCH flags=/O2 /Gr /Ow size=46
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; char f10; char f11; short unk12; S2 *f14; };
struct S2 { int unk0; char unk4; char f5; };
extern int g_0049a660;
int fn_00457bce(int);
S1 *fn_004287ca(int);

S1 *fn_0047d4c1(void)
{
    S1 *v0;
    S2 *v1;

    v0 = fn_004287ca(fn_00457bce((int)&g_0049a660));
    v0->f11 = (v0->f11 & (-3)) | 5;
    v0->f10 |= -0x80;
    v1 = v0->f14;
    v1->f5 |= 4;
    return v0;
}
