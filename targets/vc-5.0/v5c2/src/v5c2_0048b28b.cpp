// 0x0048b28b MATCH flags=/O2 /Gr /Ow size=21
typedef struct S1 S1;
struct S1 { int f0; };
int fn_004526ac(int, S1 *);

int fn_0048b28b(int p1)
{
    S1 loc4;

    fn_004526ac(4, &loc4);
    return loc4.f0;
}
