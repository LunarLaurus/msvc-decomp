// 0x1062fa28 MATCH flags=/O2 /Zp1 size=130
typedef struct S1 S1;
struct S1 { unsigned short f0; int f2; int f6; int fa; };
extern int g_1065d9fc;
extern int g_1065da00;
extern int g_1065da04;
extern unsigned char g_1065dbb2;
extern int g_10667c5c;
int fn_106245a9(int, int);
int fn_10624c74(unsigned char);
int fn_1062fac2(int, int);

void fn_1062fa28(int p1)
{
    S1 *v1;
    int v0;
    int v5;
    int v2;

    if (g_1065dbb2) {
        fn_10624c74(0);
        return;
    }
    g_1065da04 = 0;
    fn_10624c74(0);
    (v1 = (S1 *)(g_10667c5c + 2))->f0 = 0x100e;
    v1->f2 = 0x1000;
    v2 = g_1065d9fc;
    v5 = (int)v1 + 0xe;
    v1->f6 = (g_1065d9fc = --v2) - 0x1000;
    v1->fa = g_1065da00;
    fn_1062fac2(v0 = 0xe - v5 + fn_106245a9(v5, p1), g_10667c5c);
}
