// 0x1061b94e OPEN flags=/O2 size=46
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int f0; };
struct S2 { S1 *fn_106087aa(int); };
extern S2 *g_1065e4f4;
int fn_106415c4(int);
int fn_10641483(int, int);
int fn_1061b97c(int);

int fn_1061b94e(int a)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;

    v0 = g_1065e4f4->fn_106087aa(a);
    if (v0) {
        v1 = v0->f0;
    } else {
        v1 = 0;
    }
    if (v1) {
        v3 = v1;
    } else {
        v2 = fn_106415c4(a);
        if (!v2) {
            v3 = fn_10641483(a, v2);
        } else {
            v3 = v2;
        }
        v3 = v3;
    }
    return fn_1061b97c(v3);
}
