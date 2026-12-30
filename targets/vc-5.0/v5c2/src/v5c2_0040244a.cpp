// 0x0040244a OPEN flags=/O2 /Gr /Ow size=82
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S1 *f18; };
struct S3 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };

S1 *fn_0040244a(S2 *p1, S3 *p2)
{
    S1 *v1;

    if (v1 = p1->f18) {
L00402454:
        if (!((1 << v1->f8) & 6)) {
            goto L00402479;
        }
        if (v1->f14 != p2) {
            if (v1->f14->f8 != p2->f8) {
L00402479:
                if ((v1 = v1->f0) != 0) {
                    goto L00402454;
                }
            } else if ((v1->f14->f24 >= (p2->f20 + p2->f24)) || (p2->f24 >= (v1->f14->f20 + v1->f14->f24))) {
                goto L00402479;
            }
        }
    }
    return v1;
}
