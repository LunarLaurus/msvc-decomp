// 0x107055cd OPEN flags=/O2 /Gr /Ow /Zp1 size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int f60; };
int fn_107028a7(int);

void fn_107055cd(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S3 *v2;
    int v3;
    S3 *v4;

    v0 = a->f8;
    v1 = v0->f0;
    if (v1) {
        v2 = v1;
        do {
            v3 = v2->f60;
            if (v3) {
                fn_107028a7(v3);
                v2->f60 = 0;
            }
            v4 = v2->f0;
            v2 = v4;
        } while (v2);
    }
}
