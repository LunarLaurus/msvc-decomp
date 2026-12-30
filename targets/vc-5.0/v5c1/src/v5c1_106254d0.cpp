// 0x106254d0 MATCH flags=/O2 size=73
struct S1;
struct S1 { int fn_10625519(void); };
extern int g_106538a8;
extern int g_106538ac;
extern int g_1065c048;
extern int g_1065ef38;
extern int g_1065efc4;
int fn_10624bad(int);
int fn_1061fc76(int);

void fn_106254d0(void)
{
    if (g_1065ef38) {
        fn_10624bad(7);
    }
    if (g_1065efc4) {
        ((S1 *)&g_1065c048)->fn_10625519();
    }
    fn_1061fc76(g_106538ac);
    g_106538a8 = 0;
    g_106538ac = 0;
}
