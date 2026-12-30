// 0x1075c711 OPEN flags=/O2 /Gr /Ow size=24
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int __fastcall fn_1075c711(int base, int exp)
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
