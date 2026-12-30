// 0x1062463a MATCH flags=/O2 size=65
extern int g_1065e38c;
int fn_1062467b(int, int, int, int);

void fn_1062463a(int a, int b, int c)
{
    int v0;

    v0 = g_1065e38c;
    fn_1062467b(1, a, b, c);
    g_1065e38c = v0;
    fn_1062467b(2, a, b, c);
    g_1065e38c = v0;
}
