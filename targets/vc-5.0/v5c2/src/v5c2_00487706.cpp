// 0x00487706 MATCH flags=/O2 /Gr /Ow size=56
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int f28; int f2c; };

void fn_00487706(S1 *a, int b)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    v0 = a->f14;
    if (v0) {
        v1 = v0;
        do {
            if (v1->f24 == b) {
                v1->f24 = 0;
            }
            if (v1->f1c == b) {
                v1->f1c = 0;
            }
            if (v1->f20 == b) {
                v1->f20 = 0;
            }
            if (v1->f28 == b) {
                v1->f28 = 0;
            }
            if (v1->f2c == b) {
                v1->f2c = 0;
            }
            v2 = v1->f0;
            v1 = v2;
        } while (v1);
    }
}
