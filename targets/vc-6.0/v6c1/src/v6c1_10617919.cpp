// 0x10617919 MATCH flags=/O2 size=24
struct S1;
struct S1 { char unk0; char f1; };
S1 *fn_10617931(int);

S1 *fn_10617919(int a)
{
    S1 *v0;

    v0 = fn_10617931(a);
    if (!a) {
        v0->f1 |= -0x80;
    }
    return v0;
}
