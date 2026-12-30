// 0x104980bb MATCH flags=/O2 size=96
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; unsigned int f1c; int unk20; int unk24; int f28; int unk2c[15]; int f68; int unk6c[47]; int f128; int fn_10496081(int, int); int fn_10496135(int); int fn_104980bb(S2 *); };
struct S2 { int f0; };

int S1::fn_104980bb(S2 *p1)
{
    int v1;
    int v0;

    p1->f0 = 1;
    if (this->f28) {
        v1 = 0;
    } else if (v1 = this->fn_10496135(1) & 1) {
        if (this->f1c) {
            this->f68 = v0 = this->f68 + 1;
            this->f128 = v0;
        }
        v1 &= this->fn_10496081(1, 1);
        if (!v1) {
            return v1;
        }
        p1->f0 = this->f10;
    }
    return v1;
}
