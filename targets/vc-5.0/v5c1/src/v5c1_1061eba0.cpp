// 0x1061eba0 MATCH flags=/O2 size=45
extern int g_10655068;
int fn_10603fc2(int);
int fn_1061078e(int);
int fn_1060f8cd(int, int);

int fn_1061eba0(int a)
{
    int v0;
    int v1;

    v0 = g_10655068;
    if (!v0) {
        fn_10603fc2(0x24);
        fn_1061078e(a);
        v1 = fn_1060f8cd(0x4b, 0);
    } else {
        v1 = v0;
    }
    return v1;
}
