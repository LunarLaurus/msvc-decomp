// 0x10468b89 MATCH flags=/O2 size=39
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S2 *f8; int fn_10468b89(void); };
struct S2 { unsigned short f0; char f2; char unk3; S2 *f4; };

int S1::fn_10468b89(void)
{
    S2 *v0;
    short v1;

    v0 = this->f8;
    for (;;) {
        v1 = v0->f0;
        if (!((((char)v1) & (-0x71)) == (-0x7d))) {
            if ((((char)v1) & (-0x7d)) != (-0x7f)) {
                return (v0->f2 & 0x60) != 0;
            }
        }
        v0 = v0->f4;
    }
}
