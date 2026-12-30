// 0x1047f27f MATCH flags=/O2 size=20
struct S1;
struct S1 { char unk0; char f1; };
S1 *fn_1042780e(int);

S1 *fn_1047f27f(void)
{
    S1 *v0;

    v0 = fn_1042780e(0);
    v0->f1 |= 8;
    return v0;
}
