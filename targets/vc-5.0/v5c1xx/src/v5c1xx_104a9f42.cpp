// 0x104a9f42 MATCH flags=/O2 size=18
struct S1;
struct S1 { int f0; int unk4; S1 *f8; };

S1 *fn_104a9f42(S1 *a)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    if (a->f0 == 0xd) {
        v0 = a;
        do {
            v1 = v0->f8;
            v0 = v1;
        } while (v0->f0 == 0xd);
        v2 = v0;
    } else {
        v2 = a;
    }
    return v2;
}
