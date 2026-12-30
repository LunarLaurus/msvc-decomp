// 0x1076ffd2 MATCH flags=/O2 /Gr /Ow size=82
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_1079903c[];
extern int g_10799040[];
int fn_10701dd3(int, int, int, int, int, int);
int fn_10713fd5(int, int);
void fn_10702120(void);

void fn_1076ffd2(int p1, int p2)
{
    int v0;
    int v1;

    fn_10701dd3(0x5f, p2, fn_10713fd5(0x1f, p2), fn_10713fd5(0x20, p2), (int)fn_10702120, p1);
    v1 = g_10799040[g_1079903c[0]];
    g_10799040[g_1079903c[v0 = 0]] = g_1079903c[g_1079903c[0]];
    ((S1 *)(g_1079903c[0] * 4 + (int)&g_1079903c))->f0 = v1;
}
