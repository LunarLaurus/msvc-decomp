// 0x10644bf7 MATCH flags=/O2 size=59
extern int g_1065b030;
extern int g_1065dedc;
extern char g_1065dee0;
extern int g_106692a4;
int fn_1062c8a4(int);
int fn_10634eef(int);

int fn_10644bf7(void)
{
    int v0;
    int v1;

    if (g_1065dee0) {
        return fn_10634eef(fn_1062c8a4((int)&g_1065b030));
    }
    v0 = g_1065dedc;
    if (!v0) {
        v1 = g_106692a4;
    } else {
        v1 = v0;
    }
    return fn_10634eef(fn_1062c8a4(v1));
}
