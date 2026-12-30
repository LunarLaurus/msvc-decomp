// 0x106028db OPEN flags=/O2 size=67
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S1 { short unk0; unsigned short f2; };
extern char g_1065db54;
extern char g_1065db68;
extern int g_1065db88;
int fn_10604d5b(int, int, int, int);

int __stdcall fn_106028db(S1 *p1)
{
    if ((char)(p1->f2 >> 0xf) & 1) {
        if (!((g_1065db54 == 0) && !g_1065db68)) {
            fn_10604d5b(2, 0x60, 0x25, 0x6a);
        }
        return 1;
    }
    return g_1065db54 ? 3 : g_1065db88 != 0 ? 5 : (g_1065db68 != 0) + 1;
}
