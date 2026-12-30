// 0x104467df MATCH flags=/O2 size=54
extern int g_104cd60c;
int fn_1041d287(int, int, int, int, int, int);
int fn_1041d319(int, int, int);

int fn_104467df(int a, int b)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104cd60c;
    if (!v0) {
        v1 = fn_1041d287(0x1f, 4, 2, 1, 1, 1);
        g_104cd60c = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    return fn_1041d319(v2, a, b);
}
