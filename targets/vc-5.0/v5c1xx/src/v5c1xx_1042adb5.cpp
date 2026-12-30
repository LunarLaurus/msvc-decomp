// 0x1042adb5 MATCH flags=/O2 size=22
struct S1;
struct S1 { int f0; short f4; };

S1 *fn_1042adb5(S1 *a, int b)
{
    if (!a->f4) {
        a->f0 += b;
    }
    return a;
}
