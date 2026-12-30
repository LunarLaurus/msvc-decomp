// 0x0048b6ce MATCH flags=/O2 /Gr /Ow size=26
extern int g_004973af;
int fn_0048b708(void);
int fn_0048b6ae(int);

int fn_0048b6ce(int a)
{
    int v0;
    int v1;

    fn_0048b708();
    v0 = fn_0048b6ae(a);
    if (!v0) {
        v1 = (int)&g_004973af;
    } else {
        v1 = v0;
    }
    return v1;
}
