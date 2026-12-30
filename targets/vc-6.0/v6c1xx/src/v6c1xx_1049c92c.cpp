// 0x1049c92c MATCH flags=/O2 size=29
int fn_1049c6af(int, int);

int fn_1049c92c(int a, int b)
{
    int v0;
    int v1;

    v0 = fn_1049c6af(a, b);
    if ((v0 & 0x8000)) {
        v1 = 0xffff;
    } else {
        v1 = v0;
    }
    return v1;
}
