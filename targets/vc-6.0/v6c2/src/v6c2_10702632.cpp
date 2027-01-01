// 0x10702632 OPEN flags=/O2 /Gr /Ow size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// ItfSymsPartialInterf in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; unsigned char f4; char unk5; short unk6; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; unsigned int f24; };
struct S2 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; };
struct S3 { int unk0; int unk4; int unk8; int fc; };
extern int g_107adfe0;

int fn_10702632(S1 *p1, S1 *p2)
{
    int v13;
    S2 *v0;
    unsigned char v2;
    unsigned char v3;
    int v4;
    int v8;
    int v7;
    int v6;
    int v9;
    int v10;
    int v14;

    v0 = p2->f8;
    if (p1->f8 == v0) {
        if (p1 != p2) {
            v13 = p2->f24;
            if (((v14 = p1->f24) >= (p2->f20 + v13)) || (v13 >= (p1->f20 + v14))) {
                goto L10702670;
            }
        }
L10703b23:
        return 1;
    }
    if (g_107adfe0) {
        v2 = p1->f4;
        if (v2 == 3) {
            goto L10703b4f;
        }
        if (v2 == 4) {
            goto L10703b4f;
        }
        if ((v2 == 5) || (v2 == 6)) {
            goto L10703b4f;
        }
    }
L10702670:
    return 0;
L10703b4f:
    v3 = p2->f4;
    if (v3 != 3) {
        if ((v3 == 4) || (v3 == 5)) {
            goto L10703b6a;
        } else if (v3 != 6) {
            goto L10702670;
        }
    }
L10703b6a:
    v4 = v2 == 3 ? p1->f8->f28 : p1->f8->f0->fc;
    v6 = p1->f24 - p1->f8->f24;
    v7 = v4 + v6;
    v8 = v3 == 3 ? v0->f28 : v0->f0->fc;
    v9 = p2->f24;
    v8 += v9 - (v10 = v0->f24);
    if ((v4 + v6) >= (p2->f20 + v8)) {
        goto L10702670;
    }
    if (v8 < (v7 + p1->f20)) {
        goto L10703b23;
    }
    goto L10702670;
}
