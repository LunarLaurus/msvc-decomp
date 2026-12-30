// 0x10614c23 OPEN flags=/O2 size=104
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; unsigned short f2; int f4; int f8; };
struct S2 { S1 *f0; int f4; int fn_10609883(void); };
extern int g_10658fb0;
extern S1 *g_10659010;
extern int g_10659014;
extern int g_1065f5e0;
int fn_1060232b(S1 *);
int fn_1060277b(int);
int fn_1060f6ab(int, int, int);
int fn_10614c8b(int, int);

int fn_10614c23(short p1)
{
    S1 *v1;
    S1 *v6;
    S2 *v4;

    if ((char)p1 & -0x80) {
        v1 = g_10659010;
        if ((int)(g_10659010 = (S1 *)((int)g_10659010 + 0x10)) > (unsigned int)g_10659014) {
            ((S2 *)&g_10659010)->fn_10609883();
        }
        v1->f2 = 0;
        v1->f0 = p1;
        v1->f8 = 0;
        v1->f4 = fn_1060277b(fn_1060f6ab(1, fn_10614c8b(1, 0), 0));
        return fn_1060232b(v1);
    }
    v6 = (v4 = (S2 *)(g_1065f5e0 * 32 + (int)&g_10658fb0))->f0;
    v4->f0 = (S1 *)((int)v6 + 0x10);
    if ((unsigned int)v4->f0 > v4->f4) {
        v4->fn_10609883();
    }
    v6->f0 = p1;
    return fn_1060232b(v6);
}
