// 0x0044954c MATCH flags=/O2 /Gr /Ow size=30
struct S1;
struct S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
int fn_0044956a(S1 *);
int fn_0044965e(int, int, int, int, S2 *);

int fn_0044954c(S1 *a, S2 *b)
{
    int v0;
    int v1;

    v0 = fn_0044956a(a);
    v1 = fn_0044965e(a->f0, a->f18, v0, b->f1c, b);
    return v1;
}
