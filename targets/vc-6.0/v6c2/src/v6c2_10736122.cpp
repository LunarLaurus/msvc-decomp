// 0x10736122 OPEN flags=/O2 /Gr /Ow /Zp1 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_10799024;
extern int g_10799028;
extern int g_10799030;
extern int g_10799308;
extern int g_1079930c;
extern int g_10799330;
int fn_10735c98(int, int);

int fn_10736122(S1 *a, int b)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;

    v0 = g_10799028;
    v1 = a->f14;
    v2 = g_10799024;
    v3 = v0 - v2;
    if (g_10799030) {
        if (b == 6) {
            ((int (*)(int, int))g_10799308)(v3, v1);
            ((int (*)(int, int))g_10799330)(v3 + 2, v1);
            fn_10735c98(0, 2);
            v5 = fn_10735c98(0, 4);
            return v5;
        }
        ((int (*)(int, int))g_1079930c)(v3, v1);
        v4 = fn_10735c98(0, b);
        return v4;
    } else {
        if (b == 6) {
            fn_10735c98(0, 2);
            v5 = fn_10735c98(0, 4);
            return v5;
        }
        v4 = fn_10735c98(0, b);
        return v4;
    }
}
