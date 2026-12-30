// 0x104b20d6 MATCH flags=/O2 size=79
struct S1;
struct S1 { int unk0; int f4; };
extern int g_104cc4c0;
int fn_10403fc2(int);
int fn_104065c0(int, int, int, int);
int fn_10440434(int);
int fn_104048df(int, int, S1 *);
int fn_104213ec(int, int, int);

int fn_104b20d6(S1 *a, int b)
{
    int v73;
    int v91;
    int v95;
    int v72;

    v91 = fn_104065c0(0x3b, b, fn_10403fc2(-1), g_104cc4c0);
    v73 = a->f4;
    v95 = v73;
    v72 = fn_10440434(v95);
    return fn_104213ec(0x56, v91, fn_104048df(0x36, v72, a));
}
