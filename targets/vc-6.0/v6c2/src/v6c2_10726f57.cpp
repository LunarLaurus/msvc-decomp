// 0x10726f57 OPEN flags=/O2 /Gr /Ow /Zp1 size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S4 *f0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int f28; };
struct S3 { int f0; int f4; int f8; S3 *fc; };
struct S4 { int unk0; int unk4; int unk8; int fc; };
extern S3 *g_107ae23c;

int fn_10726f57(S1 *a)
{
    S2 *v0;
    int v1;
    int v2;
    S3 *v3;
    S3 *v4;
    int v5;
    S3 *v6;

    v0 = a->f8;
    if (v0->f4 != 3) {
        v1 = v0->f0->fc;
    } else {
        v1 = v0->f28;
    }
    v2 = v0->f20;
    v3 = g_107ae23c;
    if (v3) {
        v4 = v3;
        do {
            v5 = v4->f0;
            if (v1 < (v4->f4 + v5)) {
                if (v5 < (v2 + v1)) {
                    return v4->f8;
                }
            }
            v6 = v4->fc;
            v4 = v6;
        } while (v4);
        return 0;
    }
    return 0;
}
