// 0x104b2083 MATCH flags=/O2 size=83
struct S1;
struct S1 { int unk0; int f4; };
extern int g_104cc4c0;
int fn_104b11d1(int);
int fn_104065c0(int, int, int, int);
int fn_10440434(int);
int fn_104048df(int, int, S1 *);
int fn_104213ec(int, int, int);

int fn_104b2083(S1 *a, int b, int c)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;

    v0 = fn_104b11d1(c);
    v1 = fn_104065c0(0x3b, b, v0, g_104cc4c0);
    v2 = fn_10440434(a->f4);
    v3 = fn_104048df(0x36, v2, a);
    v4 = fn_104213ec(0x56, v1, v3);
    return v4;
}
