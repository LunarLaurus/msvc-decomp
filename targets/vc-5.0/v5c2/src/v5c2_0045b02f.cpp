// 0x0045b02f OPEN flags=/O2 /Gr /Ow size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { int f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
S1 *fn_0040249c(S1 *, S3 *);

S1 *fn_0045b02f(S1 *p1)
{
    S3 loc4;
    S1 *v2;

    if (p1) {
        for (; 1; p1 = v2) {
            if (!p1->f1c) {
                return p1;
            }
            if (p1->f1c->f0 != 0) {
                break;
            }
            if (!(6 & (1 << p1->f1c->f8)) || !p1->f1c->f14->f14) {
                return p1;
            }
            v2 = fn_0040249c(p1, &loc4);
            if (!v2) {
                return p1;
            }
        }
    }
    return p1;
}
