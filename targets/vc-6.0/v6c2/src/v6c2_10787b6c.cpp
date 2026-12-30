// 0x10787b6c MATCH flags=/O2 /Gr /Ow size=32
struct S1;
struct S1 { S1 *f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int f48; };
extern S1 *g_1079bc90;

S1 *fn_10787b6c(int a)
{
    S1 *v0;

    v0 = g_1079bc90;
L10787b76:
    if (v0->f4 != 2) {
        goto L10787b80;
    }
    if (v0->f48 == a) {
        goto L10787b84;
    }
L10787b80:
    v0 = v0->f0;
    goto L10787b76;
L10787b84:
    v0->f48 = 0;
    return v0;
}
