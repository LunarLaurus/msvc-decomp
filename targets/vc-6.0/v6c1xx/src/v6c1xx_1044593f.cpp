// 0x1044593f OPEN flags=/O2 size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *fn_104336ba(void); };
struct S2 { int unk0; int f4; int f8; };
extern S1 *g_104d1440;
extern int g_104d2138;
S1 *fn_1044597b(int);
int fn_104336fd(int, int);

int fn_1044593f(void)
{
    S1 *v0;
    S2 *v1;
    int v2;
    int v3;

    v0 = fn_1044597b(8);
    g_104d1440 = v0;
    v1 = v0->fn_104336ba();
    v2 = g_104d2138;
    if (v2 != (-1)) {
        v3 = v2;
    } else {
        v3 = 8;
    }
    v1->f4 = v3;
    v1->f8 = 0;
    return fn_104336fd(0, 0);
}
