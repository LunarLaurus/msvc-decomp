// 0x1061061d MATCH flags=/O2 size=36
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_1061061d(int a); };
struct S2 { char f0; };

int S1::fn_1061061d(int a)
{
    if (!(a & (-0x80))) {
        this->f4->f0 = (char)a;
        this->f4++;
        return 1;
    }
    return 0;
}
