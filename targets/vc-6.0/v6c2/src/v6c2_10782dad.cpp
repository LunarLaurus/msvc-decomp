// 0x10782dad MATCH flags=/O2 /Gr /Ow size=47
extern int g_10799904;
extern int g_10799908;
int fn_1078297b(int, int);
int fn_10781b80(int, int, int);

int fn_10782dad(int a)
{
    int v0;
    int v1;

    v0 = fn_1078297b(a, 1);
    if (!v0) {
        return fn_10781b80(3, 0, v0);
    }
    v1 = v0 - 2;
    g_10799904 = 2;
    g_10799908 = v1;
    return v1;
}
