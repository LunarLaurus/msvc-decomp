// 0x10487fa5 MATCH flags=/O2 size=28
int fn_10487963(void);
int fn_10487158(int);

void fn_10487fa5(void)
{
    int v0;
    int v1;
    int v2;

    v0 = fn_10487963();
    if (v0) {
        v1 = v0;
        do {
            fn_10487158(v1);
            v2 = fn_10487963();
            v1 = v2;
        } while (v1);
    }
}
