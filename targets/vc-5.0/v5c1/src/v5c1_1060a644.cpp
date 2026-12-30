// 0x1060a644 OPEN flags=/O2 size=91
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; int fc; };
extern unsigned int g_10650018;
S1 *fn_1060a69f(void);
int fn_1060a92f(int);
S1 *fn_1060c340(int, S1 *, S1 *);

S1 *fn_1060a644(void)
{
    S1 *v2;
    int v0;

    v0 = g_10650018;
    for (v2 = fn_1060a69f(); fn_1060a92f(0x32) != 0; v2 = fn_1060c340(0x32, v2, fn_1060a69f())) {
        if (!(v2->f8 | v2->fc)) {
            g_10650018++;
        }
    }
    g_10650018 = v0;
    return v2;
}
