// 0x104b16d9 MATCH flags=/O2 size=71
struct S1;
struct S1 { int unk0; int f4; };
extern int g_104d14c8;
int fn_104b084a(int);
int fn_1040e72a(int, int, int, int);
int fn_1044ab91(int);
int fn_10428e89(int, int, S1 *);
int fn_1041bb83(int, int, int);

int fn_104b16d9(S1 *a, int b, int c)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;

    v0 = fn_104b084a(c);
    v1 = fn_1040e72a(0x3b, b, v0, g_104d14c8);
    v2 = fn_1044ab91(a->f4);
    v3 = fn_10428e89(0x36, v2, a);
    v4 = fn_1041bb83(0x56, v1, v3);
    return v4;
}
