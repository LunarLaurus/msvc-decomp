// 0x0043a828 MATCH flags=/O2 /Gr /Ow size=55
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; S1 *f14; };
struct S2 { int unk0; int unk4; S3 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; int unk6c; int unk70; int unk74; int unk78; int unk7c; S1 *f80; };
struct S3 { int unk0; S3 *f4; int f8; };
S1 *fn_0043a828(S1 *, int);

S1 *fn_0043a828(S1 *a, S2 *b)
{
    S1 *v0;
    S1 *v1;
    S3 *v2;
    S3 *v3;
    S1 *v4;
    S3 *v5;
    S1 *v6;

    v0 = b->f80;
    if (v0 != a) {
        v1 = a->f14;
        if ((int)b != v1->f4) {
            v2 = b->f8;
            b->f80 = a;
            if (v2) {
                v3 = v2;
                do {
                    v4 = fn_0043a828(a, v3->f8);
                    v5 = v3->f4;
                    v3 = v5;
                } while (v3);
                v6 = v4;
            } else {
                v6 = v1;
            }
            v6 = v6;
        } else {
            v6 = v1;
        }
        v6 = v6;
    } else {
        v6 = v0;
    }
    return v6;
}
