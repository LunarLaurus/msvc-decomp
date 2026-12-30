// 0x1075f972 MATCH flags=/O2 /Gr /Ow size=46
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { S2 *f0; int f4; int f8; };
S2 *fn_1073050e(void);
int fn_1070b315(int, int);
int fn_107272fd(int);

int fn_1075f972(S1 *a, int b)
{
    S2 *v0;
    S2 *v1;
    int v2;

    v0 = fn_1073050e();
    v1 = a->f14;
    a->f14 = v0;
    v0->f0 = v1;
    fn_1070b315(v0->f4, b);
    v2 = fn_107272fd(b);
    v0->f8 = v2;
    return v2;
}
