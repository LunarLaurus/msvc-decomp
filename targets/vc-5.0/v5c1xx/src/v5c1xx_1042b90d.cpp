// 0x1042b90d OPEN flags=/O2 size=52
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104ccf74;
extern int g_104ccf78;
extern int g_104cd094;
int fn_1042088a(int, int);
int fn_1042194d(int);
int fn_104918e0(int);

int fn_1042b90d(void)
{

    if (!(g_104ccf74 & 0x20000)) {
        goto L104693ba;
    }
L1042b924:
    if (!(((g_104ccf74) & 0x20))) {
        if ((0x100 & g_104ccf78)) {
            if (!(g_104cd094)) {
                fn_1042088a(4, 0x163);
                goto L1042b936;
            }
            fn_1042088a(1, 0x163);
            return fn_1042194d(0);
        }
L1042b936:
        return fn_1042194d(0);
L104693ba:
        if ((g_104ccf78 & 0x100)) {
            goto L1042b924;
        }
    }
    fn_104918e0(0x163);
    return 0;
}
