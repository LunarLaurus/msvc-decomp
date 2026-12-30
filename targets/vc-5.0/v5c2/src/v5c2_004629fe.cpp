// 0x004629fe OPEN flags=/O2 /Gr /Ow size=16
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int __fastcall fn_004629fe(int base, int exp)
{
    int iVar1 = 1;

    if (exp < 0) {
        return 0;
    }
    if (0 < exp) {
        do {
            iVar1 *= base;
            exp += -1;
        } while (exp != 0);
    }
    return iVar1;
}
