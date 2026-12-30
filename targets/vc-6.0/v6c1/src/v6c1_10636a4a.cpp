// 0x10636a4a MATCH flags=/O2 size=98
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; unsigned short f2; };
struct S2 { int fn_10601026(void); };
extern S1 *g_1065d580;
extern S1 *g_1066da14;
extern int g_1066da18;
int fn_10636a32(int);

S1 *fn_10636a4a(int p1)
{
    int v0;
    S1 *v1;

    v0 = fn_10636a32(p1);
    v1 = g_1066da14;
    g_1066da14 = (S1 *)((int)g_1066da14 + v0);
    if ((unsigned int)(int)(S1 *)((int)v1 + v0) > (unsigned int)g_1066da18) {
        ((S2 *)&g_1066da14)->fn_10601026();
    }
    v1->f0 = 0;
    v1->f2 = p1;
    if (g_1065d580 == 0) {
        g_1065d580 = (S1 *)1;
        g_1065d580 = fn_10636a4a(0);
    }
    return v1;
}
