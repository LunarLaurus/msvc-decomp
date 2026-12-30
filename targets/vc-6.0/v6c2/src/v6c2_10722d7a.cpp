// 0x10722d7a OPEN flags=/O2 /Gr /Ow /Zp1 size=24
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int f4; };
int fn_1076717a(S1 *, int);

int fn_10722d7a(S1 *a, int b)
{
    if (a->f4 == 0x33) {
        goto L10722d83;
    }
L10722d80:
    return 0;
L10722d83:
    if (!fn_1076717a(a, b)) {
        goto L10722d80;
    }
    return 1;
}
