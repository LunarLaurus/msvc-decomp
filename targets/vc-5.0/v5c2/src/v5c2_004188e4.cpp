// 0x004188e4 OPEN flags=/O2 /Gr /Ow /Zp1 size=85
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; int f48; int unk4c; int f50; int f54; };
struct S2 { int unk0; S3 *f4; S4 *f8; };
struct S3 { int unk0; S3 *f4; S5 *f8; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int f54; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int f54; };
int fn_00401a34(int, int);
int fn_00401c2e(int, int);
int fn_00403cce(int, int, int, int, int);

int fn_004188e4(S1 *a, int b)
{
    S2 *v0;
    int v1;
    S3 *v2;
    S3 *v3;
    S3 *v4;

    v0 = a->f8;
    if (v0) {
        v1 = a->f50;
        fn_00401a34(v1, v0->f8->f54);
        v2 = v0->f4;
        if (v2) {
            v3 = v2;
            do {
                fn_00401c2e(v1, v3->f8->f54);
                v4 = v3->f4;
                v3 = v4;
            } while (v3);
        }
    }
    return fn_00403cce(a->f54, a->f44, a->f50, a->f48, b);
}
