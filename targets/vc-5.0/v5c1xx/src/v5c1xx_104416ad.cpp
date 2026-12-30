// 0x104416ad OPEN flags=/O2 size=93
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; unsigned int fc; };
extern int g_104b9018;
S1 *fn_1044170a(void);
int fn_10441943(int);
S1 *fn_10441ab0(int, S1 *, S1 *);

S1 *fn_104416ad(void)
{
    S1 *v2;
    int v0 = g_104b9018;

    for (v2 = fn_1044170a(); fn_10441943(0x32) != 0; v2 = fn_10441ab0(0x32, v2, fn_1044170a())) {
        if (!(v2->fc | v2->f8)) {
            g_104b9018++;
        }
    }
    g_104b9018 = v0;
    return v2;
}
