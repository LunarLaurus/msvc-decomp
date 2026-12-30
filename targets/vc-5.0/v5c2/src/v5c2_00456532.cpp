// 0x00456532 OPEN flags=/O2 /Gr /Ow size=143
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_0044b522(S2 *, int, int);
int fn_00456456(int, int);

int fn_00456532(S1 *p1, int p2, int p3)
{
    S2 *v1;

    if ((p1->f8 == 0xd) || (p1->f8 == 0x11)) {
        goto L00456592;
    }
    for (;;) {
        for (v1 = p1->f18; v1 != 0; v1 = v1->f0) {
            if (6 & (1 << v1->f8)) {
                if (v1->f14->f14 != 0) {
                    if (fn_00456532((S1 *)v1->f14->f14, p2, p3)) {
                        return 1;
                    }
                    goto L00456584;
                }
            }
            if (!((v1->f8 != 2) && (v1->f8 != 6)) && (fn_0044b522(v1, p2, p3) != 0)) {
                return 1;
            }
L00456584:
            ;
        }
        return 0;
L00456592:
        ;
        if (fn_00456456(p2, p3)) {
            break;
        }
    }
    return 1;
}
