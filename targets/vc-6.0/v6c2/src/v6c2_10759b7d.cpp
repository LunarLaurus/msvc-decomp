// 0x10759b7d OPEN flags=/O2 /Gr /Ow size=93
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// ExitCleanup in the debug symbols of a later release of this program.
extern int g_107a0080;
extern int g_107a0084;
extern int g_107ac018;
extern int g_107ac02c;
extern int g_107ac31c;
extern int g_107ac320;
extern int g_107ac32c;
extern int g_107ac374;
extern int g_107ac38c;
extern int g_107ac394;
int fn_10759bda(void);
extern "C" __declspec(dllimport) int __cdecl fclose(int);
extern "C" __declspec(dllimport) int __cdecl remove(int);

void fn_10759b7d(void)
{
    int v0;
    int v1;

    if (g_107ac38c != 0) {
        return;
    }
    g_107ac38c = 1;
    if ((g_107ac31c != 0) || (g_107ac32c != 0)) {
        if (v0 = g_107ac394) {
            fclose(v0);
        }
        if (g_107ac02c) {
            remove(g_107ac02c);
        }
    }
    if (g_107ac320 != 0) {
        fclose(g_107ac374);
        remove(g_107ac018);
    } else if ((v1 = g_107ac374) != 0) {
        fclose(v1);
    }
    fn_10759bda();
}
