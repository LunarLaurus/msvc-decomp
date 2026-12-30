// 0x10646ee1 MATCH flags=/O2 size=73
struct S1;
struct S2;
struct S1 { int fn_1064d5ba(S2 *); };
struct S2 { S2 *f0; };
extern int g_10658f68;
int fn_10646e8d(S2 *);

void fn_10646ee1(S2 *a)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;

    if (a) {
        v0 = a;
        do {
            ((S1 *)&g_10658f68)->fn_1064d5ba(v0);
            ((S1 *)&g_10658f68)->fn_1064d5ba((S2 *)((char *)v0 + 4));
            v1 = (S2 *)((char *)v0 + 12);
            ((S1 *)&g_10658f68)->fn_1064d5ba(v1);
            v2 = v1->f0;
            if (v2) {
                fn_10646e8d(v2);
            }
            v3 = v0->f0;
            v0 = v3;
        } while (v0);
    }
}
