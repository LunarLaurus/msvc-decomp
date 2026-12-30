// 0x10428356 OPEN flags=/O2 size=163
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; unsigned char f4; char unk5; short unk6; S1 *f8; S1 *fc; };
extern S1 *g_104d2c44;

S1 *fn_10428356(int p1)
{
    S1 *v0;
    unsigned char v5;
    S1 *v9;

    for (v0 = g_104d2c44; v0 != 0; v0 = v0->fc) {
        if ((v0->f4 >> 6) >= (unsigned char)p1) {
            if (!v0) {
                goto out;
            }
            if (v0->fc) {
                v0->fc->f8 = v0->f8;
            }
            if (v0->f8 != 0) {
                v0->f8->fc = v0->fc;
                goto L1042839a;
            }
            g_104d2c44 = v0->fc;
L1042839a:
            if (((v5 = v0->f4) >> 6) > (unsigned char)p1) {
                (v9 = (S1 *)(((p1 & 0xff) + 1) * 16 + (int)v0))->f8 = 0;
                v9->f4 = ((v5 & 0xc0) - p1 * 64 - 1) ^ (~v9->f4 & 0x3f);
                v9->fc = g_104d2c44;
                if (g_104d2c44) {
                    g_104d2c44->f8 = v9;
                }
                g_104d2c44 = v9;
            }
            goto out;
        }
    }
out:
    return v0;
}
