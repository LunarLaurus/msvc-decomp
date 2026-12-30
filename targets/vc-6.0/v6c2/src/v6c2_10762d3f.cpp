// 0x10762d3f MATCH flags=/O2 /Gr /Ow size=27
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_107ae218;
int fn_10746943(int, S1 *);

int fn_10762d3f(int p1)
{
    S1 loc4;

    g_107ae218 = fn_10746943(g_107ae218, &loc4);
    return loc4.f0;
}
