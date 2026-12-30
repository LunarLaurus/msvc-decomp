// 0x10701346 MATCH flags=/O2 /Gr /Ow size=33
struct S1;
struct S1 { int f0; };

char fn_10701346(S1 *a, int b)
{
    int v48;
    int v87;
    v87 = a->f0;
    v48 = 0;
    return ((1 << ((unsigned short)(b & 0x1f))) & ((int *)v87)[(unsigned int)b >> 5]) != v48;
}
