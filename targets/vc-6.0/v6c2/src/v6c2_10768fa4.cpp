// 0x10768fa4 OPEN flags=/O2 /Gr /Ow size=160
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; unsigned short fa; int unkc; int unk10; S1 *f14; S1 *f18; int unk1c; int unk20; unsigned int f24; S1 *f28; S1 *f2c; };
struct S2 { int unk0; int unk4; short unk8; unsigned short fa; int unkc; int unk10; int f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
S2 *fn_10701ed1(int);
S1 *fn_10705656(int, short, int, int);
S3 *fn_10768f82(S1 *);

S1 *fn_10768fa4(S1 *p1)
{
    S2 *v0;
    S1 *v1;
    S1 *v3 = (S1 *)(1 << p1->f8);

    if (0x60 & (int)v3) {
        if (p1->f28 && (!((1 << p1->f28->f8) & 6) || !(v3 = p1->f28->f14)->f14)) {
            goto L10768fb7;
        }
        if ((v3 = p1->f2c) != 0) {
            if ((1 << v3->f8) & 6) {
                if (v3->f14->f14 != 0) {
                    goto L10769035;
                }
            }
            goto L10768fb7;
        }
L10769035:
        p1 = p1->f28 == v3 ? p1 : p1->f28;
        goto L10768fb7;
    }
L10768fb7:
    if (6 & (1 << p1->f8)) {
        if (!(v1 = p1->f14)->f14) {
            return v3;
        }
        p1->f14 = v3 = fn_10705656((v0 = fn_10701ed1(fn_10768f82(v1->f14)->f1c))->f14, p1->fa, p1->fa & 0xfff, v1->f24);
        p1->f18 = v3;
        p1->fa = v0->fa;
    }
    return v3;
}
