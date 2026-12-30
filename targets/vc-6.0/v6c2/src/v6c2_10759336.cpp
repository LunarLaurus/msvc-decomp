// 0x10759336 OPEN flags=/O2 /Gr /Ow size=94
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_107a0080;
extern int g_107ac2e4;
extern int g_107ac364;
extern int g_107ac368;
extern int g_107ac36c;
extern int g_107ac6cc;
extern int g_107ac6d0;
extern "C" __declspec(dllimport) int __cdecl fclose(int);

void fn_10759336(void)
{
    int v0;

    if (v0 = g_107ac364) {
        fclose(v0);
    }
    if (g_107ac36c) {
        fclose(g_107ac36c);
    }
    if (g_107ac6cc != 0) {
        goto L10759384;
    }
    while (1) {
        if (g_107ac6d0 != 0) {
            fclose(g_107ac6d0);
            goto L1075936d;
        }
L1075936d:
        fclose(g_107ac368);
        g_107ac2e4 = 4;
        return;
L10759384:
        fclose(g_107ac6cc);
    }
}
