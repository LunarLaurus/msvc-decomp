// 0x10717732 OPEN flags=/O2 /Gr /Ow size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; };
struct S3 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };

S1 *fn_10717732(S2 *p1, S3 *p2)
{
    S1 *v6;

    v6 = p1->f1c;
    if (p1->f1c) {
        do {
            if ((1 << v6->f8) & 6) {
                if (v6->f14->f8 != p2->f8) {
                    goto L1071777a;
                }
                if (v6->f14 == p2) {
                    return v6;
                }
                if (v6->f14->f24 >= (p2->f20 + p2->f24)) {
                    goto L1071777a;
                }
                if (p2->f24 < (v6->f14->f20 + v6->f14->f24)) {
                    return v6;
                }
            }
L1071777a:
            v6 = v6->f0;
        } while (v6 != 0);
        return 0;
    }
    return v6;
}
