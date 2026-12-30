// 0x0045ee42 OPEN flags=/O2 /Gr /Ow size=160
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; unsigned short fa; int unkc; int unk10; S1 *f14; S1 *f18; int unk1c; int unk20; S1 *f24; S1 *f28; };
struct S2 { int unk0; int unk4; short unk8; short fa; int unkc; int unk10; int f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
S2 *fn_004015d6(int);
S1 *fn_0040398b(int, short, int, S1 *);
S3 *fn_0045ee20(S1 *);

S1 *fn_0045ee42(S1 *p1)
{
    S1 *v7;
    S2 *v9;
    S1 *v3 = (S1 *)(1 << p1->f8);

    if ((int)v3 & 0x60) {
        if (p1->f24 && (!((1 << p1->f24->f8) & 6) || !(v3 = p1->f24->f14)->f14)) {
            goto L0045ee55;
        }
        if ((v3 = p1->f28) != 0) {
            if ((1 << v3->f8) & 6) {
                if (v3->f14->f14 != 0) {
                    goto L0045eed3;
                }
            }
            goto L0045ee55;
        }
L0045eed3:
        if (p1->f24 != v3) {
            p1 = p1->f24;
        }
        goto L0045ee55;
    }
L0045ee55:
    if (((1 << p1->f8) & 6) && (v7 = p1->f14)->f14) {
        p1->f14 = v3 = fn_0040398b((v9 = fn_004015d6(fn_0045ee20(v7->f14)->f1c))->f14, p1->fa, 0xfff & p1->fa, v7->f24);
        p1->f18 = v3;
        p1->fa = v9->fa;
    }
    return v3;
}
