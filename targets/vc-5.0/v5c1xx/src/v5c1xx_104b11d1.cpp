// 0x104b11d1 MATCH flags=/O2 size=35
typedef struct S1 S1;
struct S1 { int unk0; unsigned int f4; };
S1 *fn_10403fdc(int);
int fn_104b11f4(int);

S1 *fn_104b11d1(int p1)
{
    S1 *v0;

    (v0 = fn_10403fdc((fn_104b11f4(p1) != 0) - 1))->f4 = p1;
    return v0;
}
