// 0x104064b0 OPEN flags=/O2 size=159
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; unsigned char f4; char unk5; short unk6; S1 *f8; S1 *fc; };
extern S1 *g_104ce074;

S1 *fn_104064b0(char a)
{
    S1 *v3;
    S1 *v10;

    v3 = g_104ce074;
    if (v3) {
        while (1) {
            if ((v3->f4 >> 6) >= (unsigned char)(a)) {
                goto L104064d0;
            }
            v3 = v3->fc;
            if (!(v3)) break;
        }
    }
L104064d0:
    if (!v3) {
        goto L104064fc;
    }
    if (v3->fc) {
        v3->fc->f8 = v3->f8;
    }
    if (v3->f8) {
        goto L10406500;
    }
    g_104ce074 = v3->fc;
    for (;;) {
        if ((short)(v3->f4 >> 6) > (unsigned char)(a)) {
            goto L10406508;
        }
L104064fc:
        return v3;
L10406500:
        v3->f8->fc = v3->fc;
    }
L10406508:
    v10 = (S1 *)((((0xff & a) + 1) << 4) + (int)v3);
    v10->f4 = (((v3->f4 & (-0x40)) - ((a) << 6)) - 1) ^ ((~v10->f4) & 0x3f);
    v10->f8 = 0;
    v10->fc = g_104ce074;
    if (g_104ce074) {
        g_104ce074->f8 = v10;
    }
    g_104ce074 = v10;
    return v3;
}
