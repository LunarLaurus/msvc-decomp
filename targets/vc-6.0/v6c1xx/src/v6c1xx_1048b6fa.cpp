// 0x1048b6fa MATCH flags=/O2 size=111
struct S1;
struct S2;
struct S1 { int fn_1049556a(S2 *); };
struct S2 { S2 *f0; int f4; };
extern int g_104e4508;

void fn_1048b6fa(S2 *a, int b, int c, char d, char e)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    if (a) {
        v0 = a;
        do {
            if ((d)) {
                ((S1 *)&g_104e4508)->fn_1049556a(v0);
            }
            if ((e)) {
                ((S1 *)&g_104e4508)->fn_1049556a((S2 *)((char *)v0 + 4));
            }
            v1 = (S2 *)((char *)v0 + 8);
            ((S1 *)&g_104e4508)->fn_1049556a(v1);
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
