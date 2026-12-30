// 0x10747c4f MATCH flags=/O2 /Gr /Ow size=27
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_107ae214;
int fn_10746943(int, S1 *);

int fn_10747c4f(int p1)
{
    S1 loc4;

    g_107ae214 = fn_10746943(g_107ae214, &loc4);
    return loc4.f0;
}
