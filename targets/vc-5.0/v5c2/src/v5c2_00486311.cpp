// 0x00486311 MATCH flags=/O2 /Gr /Ow size=49
struct S1;
struct S1 { S1 *f0; int f4; int f8; };
extern S1 *g_0049e494;
int fn_0047d6b7(int);

int fn_00486311(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_0049e494;
    if (v0) {
        v1 = v0;
        do {
            fn_0047d6b7(v1->f4);
            fn_0047d6b7(v1->f8);
            v2 = v1->f0;
            v1 = v2;
        } while (v1);
    }
    fn_0047d6b7(0);
    return fn_0047d6b7(0);
}
