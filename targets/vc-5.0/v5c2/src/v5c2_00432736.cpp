// 0x00432736 MATCH flags=/O2 /Gr /Ow size=60
struct S1;
struct S1 { int f0; int f4; S1 *f8; };
extern S1 *g_0049313c;
int fn_00407fa0(int, int);
int fn_0043233e(int, int, int);

void fn_00432736(int a, int b, int c)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_0049313c;
    if (v0) {
        v1 = v0;
        do {
            if (fn_00407fa0(v1->f0, a)) {
                fn_0043233e(v1->f4, b, c);
            }
            v2 = v1->f8;
            v1 = v2;
        } while (v1);
    }
}
