// 0x10618d8e OPEN flags=/O2 size=25
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1065e574;

int fn_10618d8e(int a)
{
    if (a) {
        goto L10618d99;
    }
L10618d96:
    return 0;
L10618d99:
    if (a == g_1065e574) {
        goto L1064daf4;
    }
    goto L10618d96;
L1064daf4:
    return 1;
}
