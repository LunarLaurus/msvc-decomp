// 0x10441652 OPEN flags=/O2 size=91
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; unsigned int f8; int fc; };
extern int g_104b9018;
S1 *fn_104416ad(void);
int fn_10441943(int);
S1 *fn_10441ab0(int, S1 *, S1 *);

S1 *fn_10441652(void)
{
    S1 *v2;
    int v0;

    v0 = g_104b9018;
    for (v2 = fn_104416ad(); fn_10441943(0x4f) != 0; v2 = fn_10441ab0(0x4f, v2, fn_104416ad())) {
        if (v2->f8 | v2->fc) {
            g_104b9018++;
        }
    }
    g_104b9018 = v0;
    return v2;
}
