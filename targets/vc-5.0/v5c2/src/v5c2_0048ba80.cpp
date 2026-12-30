// 0x0048ba80 MATCH flags=/O2 /Gr /Ow size=48
typedef struct S1 S1;
struct S1 { S1 *f0; int f4; };
extern int g_0049e690;
extern S1 *g_0049e698;
extern "C" __declspec(dllimport) S1 *__cdecl malloc(int);

int fn_0048ba80(int p1)
{
    S1 *v0;

    (v0 = malloc(8))->f4 = p1;
    v0->f0 = g_0049e698;
    g_0049e698 = v0;
    g_0049e690++;
    return 1;
}
