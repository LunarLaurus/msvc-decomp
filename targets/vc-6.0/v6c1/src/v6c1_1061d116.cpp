// 0x1061d116 OPEN flags=/O2 size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { char unk0; unsigned char f1_0 : 7; unsigned char f1_7 : 1; short unk2; int f4; };
struct S2 { int unk0; S3 *f4; };
struct S3 { short f0; };
int fn_1061a85a(int, int, S2 *);

void fn_1061d116(int a, S1 *b, S2 *c)
{
    S3 *v0;
    short v1;
    short v2;

    if (!b) {
        goto L10417705;
    }
    if (!c) {
        goto L10417705;
    }
    if (b->f1_7) {
        goto L10417706;
    }
L104176f3:
    fn_1061a85a(a, b->f4, c);
L10417705:
    return;
L10417706:
    v0 = c->f4;
    v1 = v0->f0;
    v2 = v0->f0 & 0x8f;
    if ((v1 & 0x8f) == 0x83) {
        goto L10417705;
    }
    if (v2 == 0x82) {
        goto L10417705;
    }
    if (v2 != 0x86) {
        goto L104176f3;
    }
    goto L10417705;
}
