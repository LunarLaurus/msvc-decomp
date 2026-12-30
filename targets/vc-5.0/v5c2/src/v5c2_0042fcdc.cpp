// 0x0042fcdc MATCH flags=/O2 /Gr /Ow size=26
struct S1;
struct S1 { S1 *f0; };
extern S1 *g_004920d0;
int fn_00401139(S1 *);

void fn_0042fcdc(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_004920d0;
    if (v0) {
        v1 = v0;
        do {
            v2 = v1->f0;
            fn_00401139(v1);
            v1 = v2;
        } while (v1);
    }
}
