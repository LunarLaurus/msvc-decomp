// 0x107636a8 OPEN flags=/O2 /Gr /Ow size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; S2 *f50; };
struct S2 { S2 *f0; S3 *f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; short unk10; char unk12; char f13; };

int fn_107636a8(S1 *a)
{
    S2 *v1;

    v1 = a->f50;
    if (!v1) {
        return 0;
    }
    while (1) {
        if (v1->f4->f13 != 4) {
            return 1;
        }
        v1 = v1->f0;
        if (!(v1)) break;
    }
    return 0;
}
