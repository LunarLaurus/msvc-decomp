// 0x104931d7 MATCH flags=/O2 size=111
struct S1;
struct S2;
struct S1 { int fn_1049b035(S2 *); };
struct S2 { S2 *f0; int f4; };
extern int g_104c64b8;

void fn_104931d7(S2 *a, int b, int c, int d, int e)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    if (a) {
        v0 = a;
        do {
            if (d) {
                ((S1 *)&g_104c64b8)->fn_1049b035(v0);
            }
            if (e) {
                ((S1 *)&g_104c64b8)->fn_1049b035((S2 *)((char *)v0 + 4));
            }
            v1 = (S2 *)((char *)v0 + 8);
            ((S1 *)&g_104c64b8)->fn_1049b035(v1);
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
