// 0x104adc43 MATCH flags=/O2 size=100
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_104065fc(int); };
struct S2 { unsigned int f0; unsigned int f4; int fn_10406c22(void); };
extern int g_104dcdd0;
extern int g_104dcdd4;
extern int g_104e4550;

int fn_104adc43(int p1, int p2)
{
    S2 *v1;
    int v0;
    int v3;

    if (p2 == 0) {
        if ((unsigned int)p1 > g_104dcdd4) {
            ((S1 *)&g_104dcdd0)->fn_104065fc(p1);
        }
        v0 = g_104dcdd0;
        g_104dcdd0 += p1;
        g_104dcdd4 -= p1;
        return v0;
    }
    v3 = (v1 = (S2 *)(p2 * 32 + (int)&g_104e4550))->f0;
    v1->f0 = p1 + v3;
    if ((p1 + v3) > v1->f4) {
        v1->fn_10406c22();
    }
    return v3;
}
