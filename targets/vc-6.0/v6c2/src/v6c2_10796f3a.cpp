// 0x10796f3a MATCH flags=/O2 /Gr /Ow size=26
extern int g_107a0132;
int fn_10796f74(void);
int fn_10796f1a(int);

int fn_10796f3a(int a)
{
    int v0;
    int v1;

    fn_10796f74();
    v0 = fn_10796f1a(a);
    if (!v0) {
        v1 = (int)&g_107a0132;
    } else {
        v1 = v0;
    }
    return v1;
}
