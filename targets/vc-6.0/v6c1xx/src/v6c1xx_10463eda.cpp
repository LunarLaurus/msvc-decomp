// 0x10463eda MATCH flags=/O2 size=21
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int f0; };
extern S1 *g_104d124c;

int fn_10463eda(void)
{
    S1 *v0;
    S2 *v1;

    v0 = g_104d124c;
    if (v0) {
        v1 = v0->f0;
        if (v1) {
            return v1->f0;
        }
        return 0;
    } else {
        return 0;
    }
}
