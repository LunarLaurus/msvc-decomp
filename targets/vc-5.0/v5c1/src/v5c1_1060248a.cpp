// 0x1060248a MATCH flags=/O2 size=58
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; };
struct S2 { unsigned char f0; S2 *fn_1060248a(char, int, int); };

S2 *S2::fn_1060248a(char p1, int p2, int p3)
{
    S1 *v1;

    this->f0 = p1;
    v1 = (S1 *)(this + 8);
    if (p1 != 4) {
        if (v1) {
            v1->f0 = p2;
            v1->f4 = 0;
        }
    } else if (v1) {
        v1->f0 = p2;
        v1->f4 = 0;
        v1->f28 = 0;
    }
    return this;
}
