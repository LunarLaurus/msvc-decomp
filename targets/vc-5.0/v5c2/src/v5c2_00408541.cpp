// 0x00408541 MATCH flags=/O2 /Gr /Ow size=30
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; int unk6c; int unk70; int unk74; int unk78; int f7c; };
int fn_004024a9(int);

int fn_00408541(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S3 *v2;
    S3 *v3;

    v0 = a->f8;
    v1 = v0->f0;
    if (v1) {
        v2 = v1;
        do {
            v2->f7c = 0;
            v3 = v2->f0;
            v2 = v3;
        } while (v2);
    }
    return fn_004024a9(4);
}
