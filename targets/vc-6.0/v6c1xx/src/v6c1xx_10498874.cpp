// 0x10498874 MATCH flags=/O2 size=84
struct S1;
struct S1 { int unk0; int f4; int f8; int fc; int fn_104187fd(int, int); int fn_10498874(int a); };
int fn_1044ab91(int);
int fn_1040e72a(int, int, int, int);
int fn_104b0955(int);
int fn_10414f0d(int, int, int);

int S1::fn_10498874(int a)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;

    v0 = fn_1044ab91(this->f8);
    v1 = fn_1040e72a(0x4c, this->f4, v0, this->fc);
    v2 = fn_104b0955(v1);
    if (v2 == v1) {
        v3 = fn_10414f0d(v1, this->f4, v0);
    } else {
        v3 = v2;
    }
    if (a) {
        v4 = this->fn_104187fd(a, v3);
    } else {
        v4 = v3;
    }
    return v4;
}
