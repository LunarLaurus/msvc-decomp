// 0x10604aab MATCH flags=/O2 size=72
typedef struct S1 S1;
typedef struct S2 S2;
struct Bits8_0_5 { unsigned char b : 5; unsigned char high : 3; };
struct S1 { int f0; int f4; int unk8[9]; int f2c; };
struct S2 { char f0; S2 *fn_10604aab(char, int, int); };

S2 *S2::fn_10604aab(char p1, int p2, int p3)
{
    int v0;
    S1 *v3;

    ((Bits8_0_5 *)&this->f0)->b = p1;
    if (p1 != 4) {
        if ((S1 *)(v0 = (int)this + 8)) {
            ((S1 *)v0)->f0 = p2;
            ((S1 *)v0)->f4 = 0;
        }
    } else if ((S1 *)(8 + this)) {
        (v3 = (S1 *)(this + 8))->f4 = 0;
        v3->f0 = p2;
        v3->f2c = 0;
    }
    return this;
}
