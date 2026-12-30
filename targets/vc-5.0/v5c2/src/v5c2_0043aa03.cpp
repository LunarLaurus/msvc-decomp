// 0x0043aa03 OPEN flags=/O2 /Gr /Ow size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S1 { S1 *f0; int f4; };
int fn_0043aa03(int, int, int);
int fn_0043aa3a(S1 *, int, int);

void fn_0043aa03(S1 *a, int b, int c)
{
    for (; a; a = a->f0) {
        fn_0043aa03(a->f4, b, c + 1);
        fn_0043aa3a(a, b, c);
    }
}
