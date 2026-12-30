// 0x1062264e OPEN flags=/O2 size=84
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { char f0; char f1; };
extern char g_10653ee4[];
extern S2 *g_10667f94;
char fn_106226a2(S1 *, S2 *);
int fn_10622544(S1 *, S2 *);

void fn_1062264e(S1 *a, S2 *b)
{
    a->f0 = 0x14;
    if (g_10653ee4[((unsigned char)b->f0) & 0x1f]) {
        goto L10631c9b;
    }
    if (g_10667f94 == b) {
        goto L10631c9b;
    }
    if ((b->f1 & 0x40)) {
        goto L10631c9b;
    }
    if (fn_106226a2(a, b)) {
        goto L1062269f;
    }
    fn_10622544(a, b);
    a->f0 = 4;
L1062269f:
    return;
L10631c9b:
    a->f0 = 0x14;
}
