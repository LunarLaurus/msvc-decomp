// 0x10647023 MATCH flags=/O2 size=111
struct S1;
struct S2;
struct S1 { int fn_1064d5ba(S2 *); };
struct S2 { S2 *f0; int f4; };
extern int g_10658f68;

void fn_10647023(S2 *a, int b, int c, int d, int e)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    if (a) {
        v0 = a;
        do {
            if (d) {
                ((S1 *)&g_10658f68)->fn_1064d5ba(v0);
            }
            if (e) {
                ((S1 *)&g_10658f68)->fn_1064d5ba((S2 *)((char *)v0 + 4));
            }
            v1 = (S2 *)((char *)v0 + 8);
            ((S1 *)&g_10658f68)->fn_1064d5ba(v1);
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
