// 0x1070ba29 MATCH flags=/O2 /Gr /Ow size=22
struct S1;
struct S1 { S1 *f0; };

S1 *fn_1070ba29(S1 *a)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    if (a) {
        v0 = 0;
        v1 = a;
        do {
            v2 = v1->f0;
            v1->f0 = v0;
            v0 = v1;
            v1 = v2;
        } while (v1);
        return v0;
    }
    return 0;
}
