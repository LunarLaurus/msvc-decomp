// 0x10463867 MATCH flags=/O2 size=28
typedef struct S1 S1;
struct S1 { unsigned int f0; unsigned int f4; };
extern int g_104d14e0;
extern int g_104d14e8;

int fn_10463867(S1 *p1)
{
    return (int)((p1->f4 > 0) || (p1->f0 > 4294967295U)) ? g_104d14e8 : g_104d14e0;
}
