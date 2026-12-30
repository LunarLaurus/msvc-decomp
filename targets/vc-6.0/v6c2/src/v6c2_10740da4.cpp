// 0x10740da4 MATCH flags=/O2 /Gr /Ow size=35
struct S1;
struct S1 { S1 *f0; int f4; };
extern int g_107992a8;
extern S1 *g_107992f8;

void fn_10740da4(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;

    v0 = g_107992f8;
    if (v0) {
        v1 = v0;
        do {
            ((int (*)(int))g_107992a8)(v1->f4);
            v2 = g_107992f8;
            v3 = v2->f0;
            g_107992f8 = v3;
            v1 = v3;
        } while (v1);
    }
}
