// 0x1064a573 MATCH flags=/O2 size=96
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; unsigned int f1c; int unk20; int unk24; int f28; int unk2c[15]; int f68; int unk6c[47]; int f128; int fn_106495c5(int, int); int fn_10649679(int); int fn_1064a573(S2 *); };
struct S2 { int f0; };

int S1::fn_1064a573(S2 *p1)
{
    int v1;
    int v0;

    p1->f0 = 1;
    if (this->f28) {
        v1 = 0;
    } else if (v1 = this->fn_10649679(1) & 1) {
        if (this->f1c) {
            this->f68 = v0 = this->f68 + 1;
            this->f128 = v0;
        }
        v1 &= this->fn_106495c5(1, 1);
        if (!v1) {
            return v1;
        }
        p1->f0 = this->f10;
    }
    return v1;
}
