// 0x1041144e MATCH flags=/O2 size=46
struct S1;
struct S1 { int unk0; int f4; };
int fn_1040d3c0(int, int);
S1 *fn_1040d3f2(int, int, int);

int fn_1041144e(int a, int b)
{
    S1 *v0;

    if (a) {
        v0 = fn_1040d3f2(a, b, fn_1040d3c0(a, b));
        if (v0) {
            return v0->f4;
        }
        return 0;
    } else {
        return 0;
    }
}
