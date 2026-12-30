// 0x004509d8 MATCH flags=/O2 /Gr /Ow size=49
extern int g_00497444;
int fn_0044d893(int, int);
int fn_00446a77(int, int);

int fn_004509d8(int a)
{
    if (!fn_0044d893(g_00497444, a)) {
        g_00497444 = fn_00446a77(g_00497444, a);
        return 1;
    }
    return 0;
}
