// 0x10608c6e MATCH flags=/O2 size=40
struct S1;
struct S2;
struct S1 { short unk0; short f2; };
struct S2 { short unk0; short f2; };
S2 *fn_10608c96(S1 *);

int fn_10608c6e(S1 *a)
{
    S2 *v0;

    v0 = fn_10608c96(a);
    if (!v0) {
        return ((unsigned short)a->f2) & 0x1f00;
    }
    return ((unsigned short)v0->f2) & 0x1f00;
}
