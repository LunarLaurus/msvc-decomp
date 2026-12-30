// 0x10636b0d MATCH flags=/O2 size=16
struct S1;
struct S1 { short f0; };

short fn_10636b0d(S1 *a)
{
    if (!a) {
        return 0;
    }
    return a->f0;
}
