// 0x104261d7 OPEN flags=/O2 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int __cdecl fn_104261d7(unsigned short type_flags)
{
    switch (type_flags & 7) {
    case 0:
    case 1:
        return 0;
    case 2:
        return 2;
    case 3:
        return 4;
    case 4:
    case 5:
        return 7;
    case 6:
        return 0xb;
    default:
        return 0x12;
    }
}
