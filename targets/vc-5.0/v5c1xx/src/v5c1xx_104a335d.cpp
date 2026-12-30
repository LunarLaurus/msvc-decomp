// 0x104a335d MATCH flags=/O2 size=29
int fn_104a3142(int, int);

int fn_104a335d(int a, int b)
{
    int v0;
    int v1;

    v0 = fn_104a3142(a, b);
    if ((v0 & 0x8000)) {
        v1 = 0xffff;
    } else {
        v1 = v0;
    }
    return v1;
}
