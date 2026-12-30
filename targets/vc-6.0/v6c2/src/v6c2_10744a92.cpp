// 0x10744a92 OPEN flags=/O2 /Gr /Ow size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; short f6c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S3 { S4 *f0; S3 *f4; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int f60; };
int fn_10701346(int, int);

int fn_10744a92(S1 *a, S2 *b)
{
    S3 *v1;

    v1 = b->f20;
    if (v1) {
        while (1) {
            if (!fn_10701346(v1->f0->f60, a->f6c)) {
                return 0;
            }
            v1 = v1->f4;
            if (!(v1)) break;
        }
        return 1;
    }
    return 1;
}
