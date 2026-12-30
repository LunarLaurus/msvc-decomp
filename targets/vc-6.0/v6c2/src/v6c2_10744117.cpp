// 0x10744117 MATCH flags=/O2 /Gr /Ow size=51
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; S2 *f18; };
struct S2 { int f0; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int f4c; };
extern int g_107ae1bc;
int fn_10702a4a(int);
S2 *fn_10702230(int, int);

S2 *fn_10744117(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S3 *v2;
    S2 *v3;
    S3 *v4;
    S2 *v5;

    fn_10702a4a(g_107ae1bc);
    v0 = a->f18;
    v1 = a->f14;
    if ((int)v1 != v0->f0) {
        v2 = v1;
        do {
            v3 = fn_10702230(g_107ae1bc, v2->f4c);
            v4 = v2->f0;
            v2 = v4;
        } while ((int)v2 != a->f18->f0);
        v5 = v3;
    } else {
        v5 = v0;
    }
    return v5;
}
