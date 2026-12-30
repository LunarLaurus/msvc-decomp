// 0x10752e78 MATCH flags=/O2 /Gr /Ow size=64
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; char unk30; char f31; };
struct S3 { S3 *f0; S2 *f4; };
extern int g_107ae240;
S3 *fn_10701011(int, int);

void fn_10752e78(S1 *a, S2 *b)
{
    char v0;
    S3 *v1;

    v0 = b->f31;
    if (!(v0 & 8)) {
        b->f31 = (((!g_107ae240) & 1) << 3) | (v0 & (-9));
        v1 = fn_10701011(1, 8);
        v1->f4 = b;
        v1->f0 = a->f0;
        a->f0 = v1;
    }
}
