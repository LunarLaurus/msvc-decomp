// 0x10412a18 MATCH flags=/O2 size=16
struct S1;
struct S1 { short f0; };

short fn_10412a18(S1 *a)
{
    if (a) {
        return a->f0;
    }
    return 0;
}
