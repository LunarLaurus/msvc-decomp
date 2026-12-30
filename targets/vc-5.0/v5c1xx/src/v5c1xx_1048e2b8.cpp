// 0x1048e2b8 MATCH flags=/O2 size=93
struct S1;
struct S1 { int unk0; int f4; };
extern int g_104cd704;
int fn_1043ed20(void);
int fn_1043ed4d(int, int);
int fn_104048df(int, int, S1 *);
int fn_104065c0(int, int, int, int);

int fn_1048e2b8(S1 *a)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;

    v0 = g_104cd704;
    if (!v0) {
        v1 = fn_1043ed20();
        g_104cd704 = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    v3 = fn_1043ed4d(v2, a->f4);
    v4 = fn_1043ed4d(g_104cd704, a->f4);
    v5 = fn_104048df(0x34, v3, a);
    v6 = fn_104065c0(0x37, v5, v4, a->f4);
    return v6;
}
