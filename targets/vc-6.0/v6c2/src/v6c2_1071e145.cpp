// 0x1071e145 OPEN flags=/O2 /Gr /Ow size=112
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; char f10; char unk11; short unk12; S3 *f14; };
struct S3 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int f4; short unk8; short fa; };
int fn_1071b48b(S4 *);

void fn_1071e145(S1 *a)
{
    S2 *v1;
    S3 *v3;
    S4 *v4;
    int v5;

    if (a->f8 != 0xe) {
            v1 = a->f18;
            goto L1071e152;
        goto L1071e15d;
    }
    v1 = a->f18->f0;
L1071e152:
    if (!(v1)) {
        do {
            return;
            v1 = a->f18;
L1071e15d:
            v3 = v1->f14;
            v4 = v3->f14;
            if (v4) {
                v5 = v4->f4;
                if (v5 != 0x15a) {
                    goto L1071e1ac;
                }
L1071e171:
                if ((((unsigned short)v4->fa) & 0xf000) == 0x4000) {
                    goto L1071e186;
                }
                fn_1071b48b(v4);
            }
L1071e186:
            v1 = v1->f0;
        } while (!v1);
    }
    if (v1->f8 == 0xb) {
        goto L1071e186;
    }
    if (v1->f8 == 0xa) {
        goto L1071e186;
    }
    if ((v1->f10 & 0x20)) {
        goto L1071e186;
    }
    if (v1->f8 != 1) {
        goto L1071e15d;
    }
    if (v1->f14->f4 == 1) {
        goto L1071e186;
    }
    goto L1071e15d;
L1071e1ac:
    if (v5 != 0x16a) {
        goto L1071e186;
    }
    goto L1071e171;
}
