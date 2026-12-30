// 0x104b1720 MATCH flags=/O2 size=70
struct S1;
struct S1 { int unk0; int f4; };
extern int g_104d14c8;
int fn_1042780e(int);
int fn_1040e72a(int, int, int, int);
int fn_1044ab91(int);
int fn_10428e89(int, int, S1 *);
int fn_1041bb83(int, int, int);

int fn_104b1720(S1 *a, int b)
{
    int v47;
    int v91;
    int v72;

    v91 = fn_1040e72a(0x3b, b, fn_1042780e(-1), g_104d14c8);
    v47 = a->f4;
    v72 = fn_1044ab91(v47);
    return fn_1041bb83(0x56, v91, fn_10428e89(0x36, v72, a));
}
