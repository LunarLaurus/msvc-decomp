// 0x106485f9 MATCH flags=/O2 size=54
struct S1;
struct S1 { int f0; int f4; int unk8; int fc; int f10; int fn_106485f9(int a, int b); };

int S1::fn_106485f9(int a, int b)
{
    int v0;
    int v1;

    if (!a) {
        return a;
    }
    v0 = this->f0;
    this->f0 = a;
    this->f4 = b;
    if (v0 != a) {
        v1 = this->fc;
        if (v1) {
            ((int (*)(int, int, int))v1)(this->f10, v0, a);
        }
    }
    return 1;
}
