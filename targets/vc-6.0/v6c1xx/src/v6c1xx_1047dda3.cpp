// 0x1047dda3 MATCH flags=/O2 size=112
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { int f0; S1 *f4; int f8; int unkc; int unk10; int unk14; char f18; int fn_1042e302(int); void fn_1047dda3(short a); };

void S2::fn_1047dda3(short a)
{
    char v2;
    int v1;
    char v3;
    int v6;
    S1 *v7;

    if (!((unsigned int)(this->f4 + 4) <= (this->f8 + this->f0))) {
        v1 = this->fn_1042e302(4);
        if (!v1) {
            goto L1047ddc9;
        }
    }
    v1 = 1;
L1047ddc9:
    v3 = ((char)v1) & 1;
    v2 = this->f18;
    this->f18 = (v2 & v3);
    if ((v2 & v3)) {
        v6 = a;
        if (!((v6 & (-0x80)))) {
            this->f4->f0 = v6;
            this->f4++;
            return;
        }
        this->f4->f0 = 0x80;
        v7 = this->f4;
        this->f4 = ((S1 *)(this->f4 + 1));
        *(short *)((char *)((S1 *)((int)v7 + 1)) + 0) = a;
        this->f4 += 2;
    }
    ;
}
