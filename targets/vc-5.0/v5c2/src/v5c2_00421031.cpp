// 0x00421031 OPEN flags=/O2 /Gr /Ow size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned int g_0048fb68;
extern unsigned int g_00497df8;
int fn_0042617d(int, int);

int fn_00421031(unsigned int p1)
{
    if (p1 < 4128768) {
        do {
            return p1 < g_00497df8 ? 1 : fn_0042617d((int)&g_0048fb68, p1) != 0;
L10783f90:
            ;
        } while (p1 > 4194303);
        return 0;
    }
    goto L10783f90;
}
