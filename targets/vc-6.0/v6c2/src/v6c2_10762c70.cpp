// 0x10762c70 MATCH flags=/O2 /Gr /Ow size=27
int fn_10762c8b(int, int);
int fn_10762de6(int, int);

int fn_10762c70(int a, int b)
{
    int v0;
    int v1;

    v0 = fn_10762c8b(a, b);
    if (!v0) {
        v1 = fn_10762de6(a, b);
    } else {
        v1 = v0;
    }
    return v1;
}
