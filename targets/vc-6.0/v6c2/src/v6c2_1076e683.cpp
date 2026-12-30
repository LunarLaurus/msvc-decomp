// 0x1076e683 OPEN flags=/O2 /Gr /Ow size=108
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int unk4; char unk8; char f9; short unka; int unkc; int unk10; int unk14; S5 *f18; S5 *f1c; };
struct S5 { S5 *f0; int unk4; char f8; char unk9; short fa; int unkc; int unk10; int unk14; S6 *f18; };
struct S6 { int unk0; int unk4; S7 *f8; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
S6 *fn_107119f6(int, int, int);

void fn_1076e683(S1 *a, int b)
{
    S2 *v0;
    S3 *v1;
    S4 *v3;
    int v4;
    S5 *v7;

    v0 = a->f8;
    v1 = v0->f0;
    v3 = v1->f1c;
    if (!v3) {
        goto L1076e6e7;
    }
    do {
        if (!(1 & v3->f9)) {
            goto L1076e6df;
        }
        v4 = 0;
L1076e69d:
        if (v4) {
            goto L1076e6ea;
        }
        v7 = v3->f1c;
L1076e6a4:
        if (v7) {
L1076e6a8:
            if (!((v7->f8 != 1) || (v7->f18->f8->f1c != 6))) {
                v7->f18 = fn_107119f6(b, (((unsigned short)v7->fa) & 0xfff) << 3, 0);
            }
            v7 = v7->f0;
            if (v7) {
                goto L1076e6a8;
            }
        }
        v4 = v4 + 1;
        if (v4 < 2) {
            goto L1076e69d;
        }
L1076e6df:
        v3 = v3->f0;
    } while (v3);
L1076e6e7:
    return;
L1076e6ea:
    v7 = v3->f18;
    goto L1076e6a4;
}
