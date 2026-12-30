// 0x1041d156 MATCH flags=/O2 size=16
struct S1;
struct S1 { short f0; };

short fn_1041d156(S1 *a)
{
    if (a) {
        return a->f0;
    }
    return 0;
}
