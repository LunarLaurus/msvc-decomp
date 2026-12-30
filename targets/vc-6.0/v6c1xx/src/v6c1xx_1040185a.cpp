// 0x1040185a MATCH flags=/O2 size=37
struct S1;
struct S1 { int unk0; int unk4; int f8; int fn_1040185a(int a, int b, int c); };
int fn_1040187f(int, int, int, int);

int S1::fn_1040185a(int a, int b, int c)
{
    int v0;

    v0 = fn_1040187f(a, (int)((char *)this + 2), b, c);
    this->f8 = v0;
    return v0;
}
