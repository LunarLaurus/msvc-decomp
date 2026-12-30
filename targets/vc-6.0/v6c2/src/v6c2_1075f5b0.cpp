// 0x1075f5b0 OPEN flags=/O2 /Gr /Ow size=52
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S3 *f0; };
struct S2 { int unk0; int unk4; S1 *f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int unk4; char f8; char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; };
S1 *fn_1075f5e4(S4 *);

S1 *fn_1075f5b0(S2 *p1)
{
    S4 *v4;
    S1 *v0;
    S4 *v6;

    if (!(v4 = (v0 = p1->f8)->f0->f1c)) {
        return v0;
L1075f5c3:
        if (!(v4 = v4->f0)) {
            return v0;
        }
    }
    if (!v4->f9_0) {
        goto L1075f5c3;
    }
    v0 = fn_1075f5e4(v4);
    if ((v4->f8 != 0x15) || !(v6 = v4->f20)) {
        goto L1075f5c3;
    }
    while (1) {
        if (v6->f9_0) {
            v0 = fn_1075f5e4(v6);
        }
        if (!(v6 = v6->f0)) {
            goto L1075f5c3;
        }
    }
}
