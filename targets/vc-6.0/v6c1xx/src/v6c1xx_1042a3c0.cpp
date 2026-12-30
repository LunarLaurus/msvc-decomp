// 0x1042a3c0 MATCH flags=/O2 size=36
struct S1;
struct S1 { char unk0; char f1; };
S1 *fn_1042a3e4(int, int, int);

S1 *fn_1042a3c0(int a, int b, int c)
{
    S1 *v0;

    v0 = fn_1042a3e4(a, b, c);
    if (!(a | b)) {
        v0->f1 |= -0x80;
    }
    return v0;
}
