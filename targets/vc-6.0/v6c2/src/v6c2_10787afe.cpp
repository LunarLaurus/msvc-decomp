// 0x10787afe MATCH flags=/O2 /Gr /Ow size=42
struct S1;
struct S2;
struct S1 { S1 *f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; S2 *f44; };
struct S2 { S2 *f0; int f4; };
extern S1 *g_1079bc90;

S2 *fn_10787afe(int a)
{
    S1 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;

    v0 = g_1079bc90;
L10787b04:
    if (v0->f4 != 2) {
        goto L10787b1c;
    }
    v1 = v0->f44;
    if (!v1) {
        goto L10787b1c;
    }
    v2 = v1;
L10787b11:
    if (v2->f4 == a) {
        goto L10787b20;
    }
    v3 = v2->f0;
    if (v3) {
        v2 = v3;
        goto L10787b11;
    }
L10787b1c:
    v0 = v0->f0;
    goto L10787b04;
L10787b20:
    v2->f4 = 0;
    return v2;
}
