// 0x1077e0a6 OPEN flags=/O2 /Gr /Ow size=86
// OPEN: ported from the VC5.0 match. DISTANCE order=19 size=10 slots=0 regs_local=2 regs_eval=0 bytes=25.
struct S1 { int (*f0)(int); void (*f4)(void); void (*f8)(void); void *fc; int f10; };
extern S1 *g_107ab0c8;
extern int g_107ab0cc;
void *fn_10701011(int, int);
int fn_1077e0fc(int);
void fn_1077e0ff(void);
void fn_1077e12e(void);
__inline void SetCur(S1 *a)
{
    g_107ab0c8 = a;
    g_107ab0cc = a->f0(2);
}
void fn_1077e0a6(void)
{
    S1 *v0 = (S1 *)fn_10701011(7, 0x14);
    v0->f0 = fn_1077e0fc;
    v0->f4 = fn_1077e0ff;
    v0->f8 = fn_1077e12e;
    v0->fc = fn_10701011(7, 0x40);
    v0->f10 = 0x40;
    SetCur(v0);
}
