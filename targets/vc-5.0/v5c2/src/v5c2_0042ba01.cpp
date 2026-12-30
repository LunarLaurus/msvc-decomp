// 0x0042ba01 MATCH flags=/O2 /Gr /Ow size=62
extern int g_00490b70;
extern int g_0048fb68;
int fn_0042105e(int, int);

void fn_0042ba01(int a, int b)
{
    int v0;
    int v2;

    if (!a) {
        v0 = (int)&g_0048fb68;
        goto L10733515;
    }
    v0 = g_00490b70;
L10733515:
    if (v0) {
        for (v2 = fn_0042105e(v0, 0); v2; v2 = fn_0042105e(v0, v2)) {
            ((int (*)(int))b)(v2);
        }
    }
    ;
}
