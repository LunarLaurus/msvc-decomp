// 0x10432bfc MATCH flags=/O2 size=43
typedef struct S1 S1;
struct S1 { int f0; int unk4[127]; };
int fn_1040682d(S1 *);
int fn_10432971(S1 *, int, int);

int fn_10432bfc(int p1)
{
    S1 loc512;

    fn_10432971(&loc512, p1, 0x200);
    return fn_1040682d(&loc512);
}
