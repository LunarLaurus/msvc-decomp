// 0x0045a75e OPEN flags=/O2 /Gr /Ow size=114
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int unk4; char unk8; unsigned char f9; short unka; int unkc; int unk10; int unk14; int unk18; S3 *f1c; };
struct S3 { S3 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S4 *f24; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
int fn_00407fa0(S3 *, int);

int fn_0045a75e(int p1, S1 *p2, S2 *p3, int p4)
{
    S2 *v6;
    S3 *v2;

    for (v6 = p2->f0; v6 != p3; v6 = v6->f0) {
        if (v6->f9 & 1) {
            if (!(v2 = v6->f1c)) {
                goto L0045a792;
            }
            do {
                if (fn_00407fa0(v2, p1) != 0) {
                    if (p4) {
                        if (v2->f8 != 6) {
                            return 1;
                        }
                        if (v2->f24 && (v2->f24->f18 == p4)) {
                            goto L0045a78c;
                        }
                    }
                    return 1;
                }
L0045a78c:
                v2 = v2->f0;
            } while (v2 != 0);
        }
L0045a792:
        ;
    }
    return 0;
}
