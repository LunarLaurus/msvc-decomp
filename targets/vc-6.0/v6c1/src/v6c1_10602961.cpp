// 0x10602961 OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { char f0; };
extern S2 *g_1065e6c8;
extern int g_1065fed4;
extern int g_1065fed8;
int fn_10629539(S2 *, int, int);

void fn_10602961(S1 *p1)
{
    S2 *v1;

    if (p1) {
        if (!p1->f0) {
            return;
        }
        v1 = g_1065e6c8;
        do {
            if ((unsigned int)v1 >= g_1065fed4) {
                fn_10629539(v1, g_1065fed8, (int)&g_1065fed4);
                v1 = g_1065e6c8;
                goto L10602980;
            }
L10602980:
            v1->f0 = p1->f0;
            v1 = g_1065e6c8 + 1;
            g_1065e6c8 = v1;
            p1++;
        } while (p1->f0 != 0);
    }
}
