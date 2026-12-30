// 0x10402ab5 MATCH flags=/O2 size=40
struct S1;
struct S2;
struct S1 { short unk0; short f2; };
struct S2 { short unk0; short f2; };
S2 *fn_10402add(S1 *);

int fn_10402ab5(S1 *a)
{
    S2 *v0;

    v0 = fn_10402add(a);
    if (!v0) {
        return ((unsigned short)a->f2) & 0x1f00;
    }
    return ((unsigned short)v0->f2) & 0x1f00;
}
