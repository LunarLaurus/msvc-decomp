// 0x1076226d OPEN flags=/O2 /Gr /Ow size=109
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LoptFindBestIV in the debug symbols of a later release of this program.
struct IV { int f0; int unk4[3]; IV *f10; };
IV *fn_107622da(int, IV *, int, int *, int, int, int);

IV *fn_1076226d(int tree, int loop, int block, int type, int a, int b)
{
    IV *first;
    IV *iv;
    IV *next;

    first = fn_107622da(block, 0, tree, &loop, type, a, b);
    if (!first)
        return 0;
    for (iv = first; iv; iv = next) {
        next = fn_107622da(block, iv, iv->f0, &loop, type, a, b);
        if (next)
            iv->f10 = next;
    }
    return first;
}
