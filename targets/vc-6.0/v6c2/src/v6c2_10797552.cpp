// 0x10797552 MATCH flags=/O2 /Gr /Ow size=48
typedef struct S1 S1;
struct S1 { S1 *f0; int f4; };
extern int g_107ae460;
extern S1 *g_107ae468;
extern "C" __declspec(dllimport) S1 *__cdecl malloc(int);

int fn_10797552(int p1)
{
    S1 *v0;

    (v0 = malloc(8))->f4 = p1;
    v0->f0 = g_107ae468;
    g_107ae468 = v0;
    g_107ae460++;
    return 1;
}
