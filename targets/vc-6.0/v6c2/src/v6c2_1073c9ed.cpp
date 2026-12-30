// 0x1073c9ed MATCH flags=/O2 /Gr /Ow size=55
struct S1;
struct S1 { int f0; int f4; S1 *f8; };
extern S1 *g_1079f170;
int fn_107025f1(int, int);
int fn_1073b21f(int, int, int);

void fn_1073c9ed(int a, int b, int c, int d)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_1079f170;
    if (v0) {
        v1 = v0;
        do {
            if (fn_107025f1(v1->f0, a)) {
                fn_1073b21f(v1->f4, b, 0x40);
            }
            v2 = v1->f8;
            v1 = v2;
        } while (v1);
    }
}
