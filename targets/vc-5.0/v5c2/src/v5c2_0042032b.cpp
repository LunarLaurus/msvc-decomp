// 0x0042032b OPEN flags=/O2 /Gr /Ow size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
char fn_004200d1(void);

short fn_0042032b(void)
{
    char v0;
    short v1;

    return (v0 = fn_004200d1()) & -0x80 ? v1 = (fn_004200d1() & -0xff01) | ((v0 & 0x7f) << 8) : v0;
}
