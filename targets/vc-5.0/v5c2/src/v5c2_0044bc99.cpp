// 0x0044bc99 OPEN flags=/O2 /Gr /Ow size=134
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_0044b522(S2 *, S1 *, int);
int fn_00456456(S1 *, int);

unsigned int fn_0044bc99(S1 *p1, int p2)
{
    S2 *v1;

    if ((p1->f8 == 0xd) || (p1->f8 == 0x11)) {
        goto L0044bcef;
    }
    for (;;) {
        for (v1 = p1->f18; v1 != 0; v1 = v1->f0) {
            if ((1 << v1->f8) & 6) {
                if (v1->f14->f14 != 0) {
                    if (fn_0044bc99((S1 *)v1->f14->f14, p2)) {
                        return 1;
                    }
                    goto L0044bce3;
                }
            }
            if (!((v1->f8 != 2) && (v1->f8 != 6)) && (fn_0044b522(v1, p1, p2) != 0)) {
                return 1;
            }
L0044bce3:
            ;
        }
        return 0;
L0044bcef:
        ;
        if (fn_00456456(p1, p2)) {
            break;
        }
    }
    return 1;
}
