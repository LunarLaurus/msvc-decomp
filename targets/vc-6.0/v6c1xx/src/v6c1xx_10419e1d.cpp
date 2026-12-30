// 0x10419e1d MATCH flags=/O2 size=35
struct S1;
struct S1 { int unk0; int unk4; int f8; };
int fn_1040e72a(int, S1 *, int, int);

int fn_10419e1d(S1 *a, int b)
{
    int v0;
    int v1;
    int v2;

    v0 = a->f8;
    if (!v0) {
        v1 = fn_1040e72a(0x60, a, 0, b);
        a->f8 = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    return v2;
}
