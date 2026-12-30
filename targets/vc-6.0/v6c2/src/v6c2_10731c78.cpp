// 0x10731c78 MATCH flags=/O2 /Gr /Ow size=20
struct S1;
struct S1 { int f0; int f4; S1 *f8; };
extern S1 *g_10799920;

int fn_10731c78(int a)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;

    v0 = g_10799920;
    if (v0->f0 != a) {
        v1 = v0;
        do {
            v2 = v1->f8;
            v1 = v2;
        } while (v1->f0 != a);
        v3 = v1;
    } else {
        v3 = v0;
    }
    return v3->f4;
}
