// 0x10492494 MATCH flags=/O2 size=46
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; int fn_10492494(int); };
struct S2 { int f0; S2 *f4; };

int S1::fn_10492494(int p1)
{
    char v1;
    S2 *v0;

    for (v0 = this->f4; v0 != 0; v0 = v0->f4) {
        if (v0->f0 == p1) {
            if (((v1 = *(char *)((char *)v0 - 8) & 0x1f) == 4) || (v1 == 0x19)) {
                return (int)v0 - 8;
            }
        }
    }
    return 0;
}
