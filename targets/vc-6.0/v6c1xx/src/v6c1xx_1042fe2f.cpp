// 0x1042fe2f MATCH flags=/O2 size=28
int fn_10401117(void);
int fn_10405328(int);

void fn_1042fe2f(void)
{
    int v0;
    int v1;
    int v2;

    v0 = fn_10401117();
    if (v0) {
        v1 = v0;
        do {
            fn_10405328(v1);
            v2 = fn_10401117();
            v1 = v2;
        } while (v1);
    }
}
