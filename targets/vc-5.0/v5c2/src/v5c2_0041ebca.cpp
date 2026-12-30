// 0x0041ebca OPEN flags=/O2 /Gr /Ow size=25
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { S1 *f0; };
extern S1 *g_00497c70;
extern int g_00497d88;

S1 *fn_0041ebca(void)
{
    S1 *v95;

    v95 = g_00497c70;
    if (v95) {
        g_00497c70 = v95->f0;
    out:
        return v95;
    }
    v95 = ((S1 * (*)(int))g_00497d88)(0x1fc);
    goto out;
}
