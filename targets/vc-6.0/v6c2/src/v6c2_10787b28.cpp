// 0x10787b28 MATCH flags=/O2 /Gr /Ow size=68
struct S1;
struct S2;
struct S1 { S1 *f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; S2 *f44; };
struct S2 { S2 *f0; int f4; };
extern S1 *g_1079bc90;
S2 *fn_10701011(int, int);

S2 *fn_10787b28(int a, int b)
{
    S1 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;
    S2 *v5;

    v0 = g_1079bc90;
L10787b36:
    if (v0->f4 != 2) {
        goto L10787b4d;
    }
    v1 = v0->f44;
    if (!v1) {
        goto L10787b4d;
    }
    v2 = v1;
L10787b42:
    if (v2->f4 == a) {
        goto L10787b51;
    }
    v3 = v2->f0;
    if (v3) {
        v2 = v3;
        goto L10787b42;
    }
L10787b4d:
    v0 = v0->f0;
    goto L10787b36;
L10787b51:
    v4 = fn_10701011(1, 8);
    v5 = v2->f0;
    v4->f4 = b;
    v2->f0 = v4;
    v4->f0 = v5;
    return v4;
}
