// 0x00486532 MATCH flags=/O2 /Gr /Ow size=47
extern int g_00497d5c;
extern int g_00497d60;
int fn_00486107(int, int);
int fn_004853c2(int, int, int);

int fn_00486532(int a)
{
    int v0;
    int v1;

    v0 = fn_00486107(a, 1);
    if (!v0) {
        return fn_004853c2(3, 0, v0);
    }
    v1 = v0 - 2;
    g_00497d5c = 2;
    g_00497d60 = v1;
    return v1;
}
