// 0x00453de7 MATCH flags=/O2 /Gr /Ow size=27
struct S1;
struct S1 { S1 *f0; };
extern S1 *g_004980c0;
extern int g_0049971c;

void fn_00453de7(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_004980c0;
    if (v0) {
        v1 = v0;
        do {
            ((int (*)(S1 *))g_0049971c)(v1);
            v2 = v1->f0;
            v1 = v2;
        } while (v1);
    }
}
