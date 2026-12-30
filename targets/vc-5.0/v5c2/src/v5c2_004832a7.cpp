// 0x004832a7 MATCH flags=/O2 /Gr /Ow size=47
int fn_0042a208(int);
int fn_0040820a(int, int);

void fn_004832a7(int a, int b, int c)
{
    int v0;
    int v1;
    int v2;

    v0 = fn_0042a208(b);
    if (v0 != (-1)) {
        v1 = v0;
        do {
            fn_0040820a(a, ((int *)c)[v1]);
            v2 = fn_0042a208(0);
            v1 = v2;
        } while (v1 != (-1));
    }
}
