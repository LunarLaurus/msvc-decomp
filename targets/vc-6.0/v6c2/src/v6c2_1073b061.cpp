// 0x1073b061 OPEN flags=/O2 /Gr /Ow /Zp1 size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; int f4; S1 *f8; };
extern S1 *g_1079f17c;
int fn_10702632(int, int);
int fn_1073b21f(int, int, int);
int fn_1073b17d(int);

void fn_1073b061(int a, int b, int c, int d)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_1079f17c;
    if (v0) {
        v1 = v0;
        do {
            if (fn_10702632(v1->f0, a)) {
                fn_1073b17d(fn_1073b21f(v1->f4, b, c));
            }
            v2 = v1->f8;
            v1 = v2;
        } while (v1);
    }
}
