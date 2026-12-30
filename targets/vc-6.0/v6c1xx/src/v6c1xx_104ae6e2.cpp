// 0x104ae6e2 MATCH flags=/O2 size=55
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S2 { int unk0; int f4; };
int fn_104b4584(int);
int fn_10428d1d(int, int);
S2 *fn_10416d0d(int, int);
int fn_104829eb(int);

S2 *fn_104ae6e2(S1 *a)
{
    S2 *v0;

    v0 = fn_10416d0d(fn_10428d1d(fn_104b4584(0), 1), 4);
    v0->f4 = fn_104829eb(a->f14);
    return v0;
}
