// 0x104907ce MATCH flags=/O2 size=94
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; int f1c; int unk20; int unk24; int f28; int unk2c[15]; int f68; int unk6c[47]; int f128; int fn_1048e8ae(int, int); int fn_1048e968(int); int fn_104907ce(S2 *); };
struct S2 { int f0; };

int S1::fn_104907ce(S2 *p1)
{
    int v0;
    int v1 = 1;

    p1->f0 = v1;
    if (this->f28) {
        return 0;
    }
    v1 &= this->fn_1048e968(v1);
    if (v1) {
        if (this->f1c) {
            v0 = this->f68;
            this->f68 = ++v0;
            this->f128 = v0;
        }
        v1 &= this->fn_1048e8ae(1, 1);
        if (v1) {
            p1->f0 = this->f10;
        }
        return v1;
    }
    return v1;
}
