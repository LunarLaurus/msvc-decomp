// 0x107415c0 OPEN flags=/O2 /Gr /Ow size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned int g_1079a1d8;
extern unsigned int g_107ac6c0;
int fn_10733103(int, int);

int fn_107415c0(unsigned int p1)
{
    if (p1 < 4128768) {
        do {
            return p1 < g_107ac6c0 ? 1 : fn_10733103((int)&g_1079a1d8, p1) != 0;
L10783f90:
            ;
        } while (p1 > 4194303);
        return 0;
    }
    goto L10783f90;
}
