// 0x107044ad OPEN flags=/O2 /Gr /Ow /Zp1 size=52
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; S4 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; short unk34; int f36; };
struct S4 { S3 *f0; };

S3 *fn_107044ad(S1 *a)
{
    S3 *v5;

    if (a->f18->f8 == 4) {
        return a->f18->f14;
    }
    if (!((((1 << a->f18->f8)) & 0x1e))) {
        return 0;
    } else {
        v5 = a->f18->f14->f8->f0;
        if (v5) {
            if (!((0x1000 & v5->f36))) {
                v5 = 0;
            }
        } else {
            v5 = 0;
        }
        return v5;
    }
}
