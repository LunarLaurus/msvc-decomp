// 0x1061cfa8 MATCH flags=/O2 size=16
struct S1;
struct S1 { int fn_1061cfb8(int); };
extern int g_1066c874;

int fn_1061cfa8(int a)
{
    return ((S1 *)&g_1066c874)->fn_1061cfb8(a);
}
