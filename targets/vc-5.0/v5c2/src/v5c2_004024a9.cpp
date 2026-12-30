// 0x004024a9 MATCH flags=/O2 /Gr /Ow size=72
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; };
extern int g_0048e020;
extern int g_0048e2dc;
extern int g_0048e2e0;
extern int g_0048e0e0[];
extern int g_0048e268[];
extern int g_0048e120[];
extern int g_0048e228[];
int fn_004024f1(S1 *);

int fn_004024a9(int p1)
{
    S1 *v1;

    v1 = (S1 *)(p1 * 3 * 4 + (int)&g_0048e020);
    fn_004024f1(v1);
    v1->f8 = 0;
    v1->f0 = 0;
    v1->f4 = 0;
    g_0048e0e0[p1] = 0;
    g_0048e268[p1] = 0;
    g_0048e120[p1] = 0;
    g_0048e228[p1] = 0;
    g_0048e2dc = 0;
    g_0048e2e0 = 0;
    return 0;
}
