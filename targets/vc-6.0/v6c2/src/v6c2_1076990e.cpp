// 0x1076990e MATCH flags=/O2 /Gr /Ow size=22
typedef struct S1 S1;
struct S1 { int unk0; int unk4; S1 *f8; S1 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };

S1 *fn_1076990e(S1 *p1, int p2)
{
    S1 *v1;

    if (p1->f8) {
        v1 = p1->f8;
        while (1) {
            if (v1->f24 == p2) {
                p1 = v1;
                return p1;
            }
            v1 = v1->fc;
            if (v1 == 0) {
                break;
            }
        }
    }
    return p1;
}
