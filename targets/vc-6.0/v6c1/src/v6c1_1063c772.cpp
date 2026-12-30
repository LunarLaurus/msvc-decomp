// 0x1063c772 MATCH flags=/O2 size=32
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; short unk20; char unk22; char f23; };
S1 *fn_1061ceea(S1 *, int);

S1 *fn_1063c772(S1 *a, int b)
{
    if (!b) {
        a->f23 &= -2;
        return a;
    }
    return fn_1061ceea(a, b);
}
