// 0x104176dd OPEN flags=/O2 size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { char unk0; unsigned char f1_0 : 7; unsigned char f1_7 : 1; short unk2; int f4; };
struct S2 { int unk0; S3 *f4; };
struct S3 { short f0; };
int fn_10417724(int, int, S2 *);

void fn_104176dd(int a, S1 *b, S2 *c)
{
    S3 *v0;

    if (!((!b) || (!c))) {
        if (b->f1_7) {
            goto L10417706;
        }
L104176f3:
        fn_10417724(a, b->f4, c);
    }
    do {
        return;
L10417706:
        v0 = c->f4;
        if ((0x8f & v0->f0) == 0x83) {
            return;
        }
    } while ((v0->f0 & 0x8f) == 0x82);
    if ((v0->f0 & 0x8f) != 0x86) {
        goto L104176f3;
    }
}
