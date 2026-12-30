// 0x1060291e MATCH flags=/O2 size=67
typedef struct S1 S1;
struct S1 { unsigned short f0; };
extern char g_10652248[];
extern char g_1065224b;
extern int g_1065d490;

int fn_1060291e(S1 *p1)
{
    return (bool)((p1->f0 >> 4) & 1) ? g_1065d490 & ((g_10652248[p1->f0 & 0xf] >= g_1065224b) - 1) : (char)(p1->f0 >> 8) & 1 ? g_1065d490 : 0;
}
