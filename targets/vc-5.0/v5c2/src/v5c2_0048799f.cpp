// 0x0048799f MATCH flags=/O2 /Gr /Ow size=55
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
int fn_0043741c(S1 *, int);
int fn_004022b4(S2 *, int, int);
int fn_0040254b(S2 *);
int fn_00401462(S1 *, S2 *);
int fn_0040220a(S1 *);

int fn_0048799f(S1 *a, S2 *b)
{
    int v0;

    v0 = a->f18;
    fn_0043741c(a, v0);
    fn_004022b4(b, b->f18, v0);
    fn_0040254b(b);
    fn_00401462(a, b);
    return fn_0040220a(a);
}
