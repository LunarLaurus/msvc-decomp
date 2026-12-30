// 0x1079551a MATCH flags=/O2 /Gr /Ow size=47
int fn_10718b0c(int);
int fn_10704b97(int, int);

void fn_1079551a(int a, int b, int c)
{
    int v0;
    int v1;
    int v2;

    v0 = fn_10718b0c(b);
    if (v0 != (-1)) {
        v1 = v0;
        do {
            fn_10704b97(a, ((int *)c)[v1]);
            v2 = fn_10718b0c(0);
            v1 = v2;
        } while (v1 != (-1));
    }
}
