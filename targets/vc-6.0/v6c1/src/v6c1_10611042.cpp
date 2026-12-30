// 0x10611042 OPEN flags=/O2 size=29
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned char g_1065db4c;
int fn_10604d5b(int, int);
int fn_10642475(int, int);

int fn_10611042(int p1, int p2, int p3)
{
    return g_1065db4c ? fn_10604d5b(4, p1) : fn_10642475(p2, (int)&p3);
}
