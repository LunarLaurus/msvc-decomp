// 0x10703036 MATCH flags=/O2 /Gr /Ow size=29
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; };
S2 *fn_10703ece(int);
int fn_107023ea(int, S2 *);

S2 *fn_10703036(int a, S1 *b)
{
    S2 *v0;

    v0 = fn_10703ece(a);
    fn_107023ea(b->f1c, v0);
    v0->f14 = b;
    return v0;
}
