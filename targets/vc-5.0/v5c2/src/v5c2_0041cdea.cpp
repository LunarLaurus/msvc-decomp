// 0x0041cdea MATCH flags=/O2 /Gr /Ow size=81
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int f40; int unk44; int f48; int f4c; };
extern int g_004910e8;
int fn_0040d5f5(int);
int fn_00401863(int);

void fn_0041cdea(S1 *a)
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
            v2->f48 = fn_0040d5f5(v2->f40);
            v2->f24 = fn_00401863(8);
            v2->f28 = fn_00401863(8);
            v2->f4c = fn_00401863(6);
            v3 = v2->f0;
            g_004910e8++;
            v2 = v3;
        } while (v2);
    }
}
