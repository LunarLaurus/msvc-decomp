// 0x10733501 MATCH flags=/O2 /Gr /Ow size=62
extern int g_1079a1cc;
extern int g_1079a1d8;
int fn_1073353f(int, int);

void fn_10733501(int a, int b)
{
    int v0;
    int v2;

    if (!a) {
        v0 = (int)&g_1079a1d8;
        goto L10733515;
    }
    v0 = g_1079a1cc;
L10733515:
    if (v0) {
        for (v2 = fn_1073353f(v0, 0); v2; v2 = fn_1073353f(v0, v2)) {
            ((int (*)(int))b)(v2);
        }
    }
    ;
}
