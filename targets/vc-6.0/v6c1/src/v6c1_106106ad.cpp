// 0x106106ad MATCH flags=/O2 size=43
struct S1;
struct S1 { int f0; int unk4[127]; };
int fn_1060ac25(S1 *);
int fn_1061045d(S1 *, int, int);

int fn_106106ad(int p1)
{
    S1 loc512;

    fn_1061045d(&loc512, p1, 0x200);
    return fn_1060ac25(&loc512);
}
