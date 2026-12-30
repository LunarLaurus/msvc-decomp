// 0x1042e247 MATCH flags=/O2 size=67
typedef struct S1 S1;
struct S1 { unsigned short f0; };
extern char g_104bc2ac[];
extern char g_104bc2af;
extern int g_104d14c8;

unsigned int fn_1042e247(S1 *p1)
{
    return (bool)((p1->f0 >> 4) & 1) ? g_104d14c8 & ((g_104bc2ac[p1->f0 & 0xf] >= g_104bc2af) - 1) : (char)(p1->f0 >> 8) & 1 ? g_104d14c8 : 0;
}
