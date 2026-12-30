// 0x1072ad0d MATCH flags=/O2 /Gr /Ow size=65
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; S2 *f4; };
struct S2 { int unk0; unsigned char f4; };
S1 *fn_10701011(int, int);

S1 *fn_1072ad0d(S1 *p1, S2 *p2, int p3)
{
    S1 *v2;
    S1 *v3;

    if ((p2->f4 == 0xa) || (p2->f4 == 0xb)) {
        return p1;
    }
    for (v2 = p1; v2 != 0; v2 = v2->f0) {
        if (v2->f4 == p2) {
            return p1;
        }
    }
    (v3 = fn_10701011(p3, 8))->f4 = p2;
    v3->f0 = p1;
    return v3;
}
