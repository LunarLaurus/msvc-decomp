// 0x10753451 OPEN flags=/O2 /Gr /Ow size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_1079f420;
extern int g_1079f424;
extern int g_1079f426;
extern int g_107a99b0;
int fn_1076a8ea(int, int);

int fn_10753451(short p1, short p2)
{
    int v1;

    if (p1 < 0x2bc) {
        p1 += 0x2bc;
    }
    v1 = g_1079f420;
    if (v1 >= 50) {
        goto L10796bc1;
    }
    for (; ; v1 = g_1079f420) {
        *(short *)((int)&g_1079f424 + v1 * 4) = p1;
        *(short *)((int)&g_1079f426 + v1 * 4) = p2;
        g_1079f420 = v1 + 1;
        return v1 + 1;
L10796bc1:
        fn_1076a8ea((int)&g_107a99b0, 0x8c);
    }
}
