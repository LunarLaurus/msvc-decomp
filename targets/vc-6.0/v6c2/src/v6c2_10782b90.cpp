// 0x10782b90 MATCH flags=/O2 /Gr /Ow size=48
struct S1;
struct S1 { S1 *f0; int f4; int f8; };
extern S1 *g_107ac6a4;
int fn_1076b92b(int);

int fn_10782b90(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_107ac6a4;
    if (v0) {
        v1 = v0;
        do {
            fn_1076b92b(v1->f4);
            fn_1076b92b(v1->f8);
            v2 = v1->f0;
            v1 = v2;
        } while (v1);
    }
    fn_1076b92b(0);
    return fn_1076b92b(0);
}
