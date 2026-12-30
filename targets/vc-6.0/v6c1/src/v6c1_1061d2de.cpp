// 0x1061d2de MATCH flags=/O2 size=39
extern int g_10669270;
int fn_10604632(int);
int fn_10618ae9(int);
int fn_10617ea7(int, int);

int fn_1061d2de(int a)
{
    int v0;
    int v1;

    v0 = g_10669270;
    if (!v0) {
        fn_10604632(0x24);
        fn_10618ae9(a);
        v1 = fn_10617ea7(0x4b, 0);
    } else {
        v1 = v0;
    }
    return v1;
}
