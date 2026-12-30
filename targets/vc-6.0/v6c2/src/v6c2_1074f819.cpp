// 0x1074f819 OPEN flags=/O2 /Gr /Ow size=163
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S1 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; S3 *f18; };
struct S2 { S3 *f0; };
struct S3 { int f0; int f4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S4 *f18; int unk1c; int f20; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
S3 *fn_1070132e(S3 *);

int fn_1074f819(S1 *p1, S2 *p2)
{
    S3 *v0;
    S3 *v5;
    int v3;

    if (v0 = fn_1070132e(p2->f0)) {
        if (v0->f4 == 0x18c) {
            v0 = fn_1070132e(v0);
        }
        if (v0 && (v0->f8 == 0x11)) {
            if ((v0->f20 != 0) || (v0->f4 == 0x18b)) {
                return 0;
            }
            for (v3 = v0->f18->f14; p1 != 0; p1 = p1->f0) {
                if (v5 = fn_1070132e(p1->f18)) {
                    while ((v5->f4 == 0x1ab) && v5->f0 ? 1 : 0) {
                        if ((v5 = fn_1070132e(v5)) == 0) {
                            goto L1074f87d;
                        }
                    }
                    if (!v5) {
                        goto L1074f87d;
                    }
                    if (v5->f8 == 0x11) {
                        if ((v5->f20 != 0) || (v5->f4 == 0x18b) || (v5->f18->f14 != v3)) {
                            goto L1074f87d;
                        }
                        return 1;
                    }
                }
L1074f87d:
                ;
            }
        }
    }
    return 0;
}
