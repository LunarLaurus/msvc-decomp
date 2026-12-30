// 0x1044e33f MATCH flags=/O2 size=29
struct S1;
struct S1 { char f0; };
int fn_1042ba48(S1 *, int);

void fn_1044e33f(S1 *a, int b)
{

    if (b >= 0) {
    } else {
        a->f0 = 0x3f;
        a = (S1 *)((int)a + 1);
        b = -b;
    }
    fn_1042ba48(a, b);
}
