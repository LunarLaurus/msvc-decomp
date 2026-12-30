// 0x10782bf0 MATCH flags=/O2 /Gr /Ow size=35
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short f38; };
struct S2 { int f0; S2 *f4; };

int fn_10782bf0(S1 *a)
{
    S2 *v0;
    int v1;
    S2 *v3;

    if (!a->f38) {
        return 0;
    }
    v0 = a->f14;
    v3 = v0;
    v1 = 0;
    do {
        v3 = v3->f4;
        v1 = v1 + ((v3->f0 * 3) * 2);
    } while (v3 != v0);
    return v1;
}
