// 0x10752b17 OPEN flags=/O2 /Gr /Ow /Zp1 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; int f8; S3 *fc; };
struct S2 { S5 *f0; };
struct S3 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; char unk4; char f5; };
extern int g_1079d688;

int fn_10752b17(S2 *a, int b)
{
    int v0;
    int v1;
    S1 *v2;
    int v3;
    S3 *v4;
    S4 *v5;
    S5 *v6;

    v0 = b * 5;
    v1 = g_1079d688;
    v2 = (S1 *)(v1 + (v0 * 4));
    v3 = v2->f8;
    if (!v3) {
        return 0;
    }
    v4 = v2->fc;
    if (v4) {
        if (v4->f4 == 0x15b) {
            v5 = v4->f18;
            if (v5->f8 == 2) {
                v6 = v5->f14;
                if ((v6->f5 & 8)) {
                    a->f0 = v6;
                    return v3;
                }
                return 0;
            } else {
                return 0;
            }
        } else {
            return 0;
        }
    } else {
        return 0;
    }
}
