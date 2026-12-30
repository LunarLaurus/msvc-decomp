// 0x10610c7f OPEN flags=/O2 size=100
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; unsigned char f4; };
extern S1 *g_10654b30;
extern S1 *g_10654c88;
extern unsigned char g_1065508c;
int fn_1060f8cd(int, int);
int fn_10610519(int, int);
int fn_10625d1a(int);

S1 *fn_10610c7f(void)
{
    S1 *v2 = g_10654c88;

    if (v2 == 0) {
        for (v2 = g_10654b30; v2 != 0; v2 = g_10654b30) {
            if (g_1065508c != v2->f4) {
                return v2;
            }
            fn_10625d1a((int)&g_10654b30);
            fn_1060f8cd(0x2b, fn_10610519(*(int *)((char *)g_10654b30 + 4), 0));
            fn_10625d1a((int)&g_10654b30);
        }
    }
    return v2;
}
