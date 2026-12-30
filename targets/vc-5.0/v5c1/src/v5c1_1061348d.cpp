// 0x1061348d OPEN flags=/O2 size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *fn_1060d458(void); };
struct S2 { int unk0; int f4; int f8; };
extern S1 *g_1065e410;
extern int g_1065f398;
S1 *fn_106134c9(int);
int fn_1060d49b(int, int);

int fn_1061348d(void)
{
    S1 *v0;
    S2 *v1;
    int v2;
    int v3;

    v0 = fn_106134c9(8);
    g_1065e410 = v0;
    v1 = v0->fn_1060d458();
    v2 = g_1065f398;
    if (v2 != (-1)) {
        v3 = v2;
    } else {
        v3 = 8;
    }
    v1->f4 = v3;
    v1->f8 = 0;
    return fn_1060d49b(0, 0);
}
