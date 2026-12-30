// 0x0040d8bb OPEN flags=/O2 /Gr /Ow size=95
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S1 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int f14; S3 *f18; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; };
struct S3 { int unk0; int unk4; S4 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
int fn_0040181e(int, int);

S1 *fn_0040d8bb(S2 *p1, S3 *p2)
{
    S1 *v7;
    S4 *v1;

    v1 = p2->f8;
    if (v7 = p1->f1c) {
L0040d8cb:
        if (v7->f8 == 1) {
            if (v7->f18->f8 != v1) {
L0040d8da:
                if ((v7 = v7->f0) != 0) {
                    goto L0040d8cb;
                }
            } else if (v7->f18 != p2) {
                if ((v7->f18->f24 >= (p2->f20 + p2->f24)) || (p2->f24 >= (v7->f18->f20 + v7->f18->f24))) {
                    goto L0040d8da;
                }
            }
        } else if ((v7->f8 != 9) || !fn_0040181e(v7->f14, v1->f1c)) {
            goto L0040d8da;
        }
    }
    return v7;
}
