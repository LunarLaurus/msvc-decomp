// 0x10706410 MATCH flags=/O2 /Gr /Ow size=32
struct S1;
struct S2;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; S2 *f4; int unk8; int unkc; int unk10; int unk14; int f18; };

S2 *fn_10706410(S1 *a, S2 *b)
{
    int v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;

    v0 = a->f4;
    if ((int)b != v0) {
        v1 = b;
        do {
            v1->f18 &= -0x4000001;
            v2 = v1->f4;
            v1 = v2;
        } while ((int)v1 != v0);
        v3 = v1;
    } else {
        v3 = b;
    }
    return v3;
}
