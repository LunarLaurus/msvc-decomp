// 0x10703d33 OPEN flags=/O2 /Gr /Ow /Zp1 size=67
// OPEN: size differs: is 48 bytes, declared 67.
struct S1;
struct S2;
struct S1 { S2 *f0; S2 *f4; };
struct S2 { S2 *f0; S2 *f4; };
S2 *fn_10701000(S1 *);

S2 *fn_10703d33(S1 *a)
{
    S2 *v0;
    S2 *v1;

    v0 = fn_10701000(a);
    v1 = a->f4;
    v0->f4 = v1;
    if (a->f0) {
        a->f4 = v0;
        v1->f0 = v0;
        return v0;
    }
    a->f0 = v0;
    a->f4 = v0;
    return v0;
}
