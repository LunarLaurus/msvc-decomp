// 0x1040d89a OPEN flags=/O2 size=96
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { int fn_1042e302(int); };
extern int g_104de8b8;
extern S1 *g_104de8bc;
extern unsigned int g_104de8c0;
extern unsigned char g_104de8d0;
int fn_10401159(void);

void fn_1040d89a(char p1)
{
    fn_10401159();
    if (g_104de8d0 &= (((int)(g_104de8bc + 2) <= (g_104de8b8 + g_104de8c0)) || ((S2 *)&g_104de8b8)->fn_1042e302(2)) & 1) {
        g_104de8bc->f0 = p1;
        g_104de8bc++;
    }
}
