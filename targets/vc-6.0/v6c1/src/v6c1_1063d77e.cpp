// 0x1063d77e MATCH flags=/O2 size=29
struct S1;
struct S1 { int unk0; int f4; int f8; };
S1 *fn_1061e612(int);

S1 *fn_1063d77e(int a)
{
    S1 *v0;

    v0 = fn_1061e612(a);
    if (!v0) {
        return v0;
    }
    return (S1 *)((v0->f8 + v0->f4) + 1);
}
