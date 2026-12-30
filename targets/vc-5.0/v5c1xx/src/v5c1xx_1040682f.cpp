// 0x1040682f OPEN flags=/O2 size=104
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int fn_1041d738(void); };
struct S2 { unsigned short f0; unsigned short f2; int f4; int f8; };
extern int g_104c6500;
extern int g_104c6504;

S2 *fn_1040682f(short p1, int p2)
{
    unsigned int v0;
    int v8;
    int v7;
    S1 *v3;
    S2 *v1;
    unsigned int v2;

    v2 = *(int *)((int)&g_104c6504 + p2 * 32);
    (v3 = (S1 *)(p2 * 32 + (int)&g_104c6500))->f0 = (int)(v1 = (S2 *)*(int *)((int)&g_104c6500 + p2 * 32)) + 0xc;
    if (((int)v1 + 0xc) > v2) {
        v3->fn_1041d738();
    }
    v1->f0 = 0;
    v1->f2 = p1;
    v1->f4 = p2;
    if (v7 = p1 * 4) {
        v3->f0 = v0 = ((v7 + 3) & -4) + (v8 = v3->f0);
        if (v0 > v3->f4) {
            v3->fn_1041d738();
        }
        v1->f8 = v8;
    }
    return v1;
}
