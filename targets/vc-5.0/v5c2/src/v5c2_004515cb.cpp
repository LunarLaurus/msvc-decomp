// 0x004515cb OPEN flags=/O2 /Gr /Ow /Zp1 size=25
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_00403381(int);
int fn_004515e4(int);

int fn_004515cb(int a)
{
    if (!fn_00403381(a)) {
        return fn_004515e4(a);
    }
    return 1;
}
