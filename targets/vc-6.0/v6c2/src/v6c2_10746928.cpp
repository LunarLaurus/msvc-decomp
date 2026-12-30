// 0x10746928 MATCH flags=/O2 /Gr /Ow size=27
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_107ae210;
int fn_10746943(int, S1 *);

int fn_10746928(int p1)
{
    S1 loc4;

    g_107ae210 = fn_10746943(g_107ae210, &loc4);
    return loc4.f0;
}
