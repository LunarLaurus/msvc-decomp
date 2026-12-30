// 0x10749378 MATCH flags=/O2 /Gr /Ow size=45
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int fc; int f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
int fn_10703cd9(int, S1 *);
S2 *fn_10703d10(int, int, int);

S2 *fn_10749378(S1 *a, int b, int c)
{
    int v0;
    int v1;
    S2 *v2;

    v1 = a->f10;
    v0 = a->fc;
    fn_10703cd9(c, a);
    v2 = fn_10703d10(c, b, v0);
    v2->f10 = v1;
    return v2;
}
