// 0x10602b3c MATCH flags=/O2 size=58
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { int unk0; S1 *f4; S1 *fn_10602b3c(short a); };

S1 *S2::fn_10602b3c(short a)
{
    short v0;
    int v1;
    S1 *v2;
    S1 *v3;
    S1 *v4;
    S1 *v5;
    S1 *v6;
    S1 *v7;

    v0 = a;
    v1 = v0;
    if ((v1 & (-0x80))) {
        this->f4->f0 = -0x80;
        v2 = this->f4;
        v3 = (S1 *)((int)v2 + 1);
        this->f4 = v3;
        *(short *)((char *)v3 + 0) = v0;
        v4 = this->f4;
        v5 = (S1 *)((int)v4 + 2);
        this->f4 = v5;
        return v5;
    }
    this->f4->f0 = (char)v1;
    v6 = this->f4;
    v7 = (S1 *)((int)v6 + 1);
    this->f4 = v7;
    return v7;
}
