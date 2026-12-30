// 0x00463fc3 MATCH flags=/O2 /Gr /Ow size=46
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { S2 *f0; int f4; int f8; };
S2 *fn_00425a7f(void);
int fn_00409825(int, int);
int fn_004440ef(int);

int fn_00463fc3(S1 *a, int b)
{
    S2 *v0;
    S2 *v1;
    int v2;

    v0 = fn_00425a7f();
    v1 = a->f14;
    a->f14 = v0;
    v0->f0 = v1;
    fn_00409825(v0->f4, b);
    v2 = fn_004440ef(b);
    v0->f8 = v2;
    return v2;
}
