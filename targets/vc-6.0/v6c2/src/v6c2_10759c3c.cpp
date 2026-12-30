// 0x10759c3c OPEN flags=/O2 /Gr /Ow size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; };
extern int g_107a00a4;
extern "C" __declspec(dllimport) int __cdecl free(S1 *);

void fn_10759c3c(S1 *p1)
{
    S1 *v0;

    if (p1 != 0) {
        goto L10759c41;
    }
    for (;;) {
        return;
L10759c41:
        do {
            v0 = p1->f0;
            free(p1);
            p1 = v0;
        } while (p1 != 0);
    }
}
