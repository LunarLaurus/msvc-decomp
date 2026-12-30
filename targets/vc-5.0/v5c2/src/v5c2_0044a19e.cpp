// 0x0044a19e OPEN flags=/O2 /Gr /Ow /Zp1 size=24
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int f4; };
int fn_0045c460(S1 *, int);

int fn_0044a19e(S1 *a, int b)
{
    if (a->f4 == 0x33) {
        goto L44a1a7;
    }
L44a1a4:
    return 0;
L44a1a7:
    if (!fn_0045c460(a, b)) {
        goto L44a1a4;
    }
    return 1;
}
