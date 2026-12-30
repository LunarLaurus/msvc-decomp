// 0x1064446e MATCH flags=/O2 size=111
struct S1;
struct S2;
struct S1 { int fn_1064bb18(S2 *); };
struct S2 { S2 *f0; int f4; };
extern int g_1066d9cc;

void fn_1064446e(S2 *a, int b, int c, char d, char e)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    if (a) {
        v0 = a;
        do {
            if ((d)) {
                ((S1 *)&g_1066d9cc)->fn_1064bb18(v0);
            }
            if ((e)) {
                ((S1 *)&g_1066d9cc)->fn_1064bb18((S2 *)((char *)v0 + 4));
            }
            v1 = (S2 *)((char *)v0 + 8);
            ((S1 *)&g_1066d9cc)->fn_1064bb18(v1);
            if (b) {
                ((int (*)(S2 *))b)(v0->f0);
            }
            if (c) {
                ((int (*)(int))c)(v0->f4);
            }
            v2 = v1->f0;
            v0 = v2;
        } while (v0);
    }
}
