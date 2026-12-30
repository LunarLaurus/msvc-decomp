// 0x1041a84d MATCH flags=/O2 size=58
struct S1;
struct S1 { int f0; int unk4; int unk8; int fc; int f10; int f14; };
int fn_10418ef8(int);
int fn_1041d141(int, int);

int fn_1041a84d(S1 *a)
{
    int v0;

    if (a->f0) {
        if (fn_10418ef8((int)((char *)a + 4))) {
            v0 = a->fc;
            a->f10 = v0;
            a->f14 = fn_1041d141(a->f0, v0);
            return 1;
        }
        return 0;
    } else {
        return 0;
    }
}
