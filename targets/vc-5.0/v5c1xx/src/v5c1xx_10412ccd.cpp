// 0x10412ccd OPEN flags=/O2 size=14
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_104918e0(int, int);

int fn_10412ccd(int a, char b)
{
    if (!((b) & 0x30)) {
        return 0;
    }
    fn_104918e0(0xab, a & 0xff);
    return 1;
}
