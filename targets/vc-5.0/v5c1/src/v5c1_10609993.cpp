// 0x10609993 MATCH flags=/O2 size=24
struct S1;
struct S1 { char unk0; char f1; };
S1 *fn_106099ab(int);

S1 *fn_10609993(int a)
{
    S1 *v0;

    v0 = fn_106099ab(a);
    if (!a) {
        v0->f1 |= -0x80;
    }
    return v0;
}
