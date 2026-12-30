// 0x0041f536 MATCH flags=/O2 /Gr /Ow size=35
struct S1;
struct S1 { S1 *f0; int f4; };
extern S1 *g_00497458;
extern int g_00497cec;

void fn_0041f536(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;

    v0 = g_00497458;
    if (v0) {
        v1 = v0;
        do {
            ((int (*)(int))g_00497cec)(v1->f4);
            v2 = g_00497458;
            v3 = v2->f0;
            g_00497458 = v3;
            v1 = v3;
        } while (v1);
    }
}
