// 0x1048c701 MATCH flags=/O2 size=89
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
int fn_104430c5(S1 *, int);
int fn_10411c18(S1 *, int);
int fn_1041a528(int, int);
int fn_104426f6(int, int, S1 *, int, int, int);
int fn_104181d2(int, int);
int fn_104183d9(int);

void fn_1048c701(S1 *a)
{
    int v3;
    int v93;

    v93 = a->f10;
    fn_104430c5(a, 0x1f00);
    v3 = fn_104426f6(0, 0, a, 0, fn_1041a528(fn_10411c18(a, 0), 4), 0);
    fn_104183d9(fn_104181d2(v3, 2));
    a->f10 = v93;
}
