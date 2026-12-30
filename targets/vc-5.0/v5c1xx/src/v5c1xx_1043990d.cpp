// 0x1043990d OPEN flags=/O2 size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *fn_1042b85a(void); };
struct S2 { int unk0; int f4; int f8; };
extern S1 *g_104cc440;
extern int g_104cd570;
S1 *fn_10439949(int);
int fn_1042b89d(int, int);

int fn_1043990d(void)
{
    S1 *v0;
    S2 *v1;
    int v2;
    int v3;

    v0 = fn_10439949(8);
    g_104cc440 = v0;
    v1 = v0->fn_1042b85a();
    v2 = g_104cd570;
    if (v2 != (-1)) {
        v3 = v2;
    } else {
        v3 = 8;
    }
    v1->f4 = v3;
    v1->f8 = 0;
    return fn_1042b89d(0, 0);
}
