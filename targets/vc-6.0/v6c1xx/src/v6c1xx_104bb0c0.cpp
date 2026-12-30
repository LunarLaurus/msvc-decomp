// 0x104bb0c0 MATCH flags=/O1 size=45
void __cdecl fn_10488c94(short, ...);

int __cdecl fn_104bb0c0(unsigned int scale)
{
    int iVar1 = 0;

    if ((8 < scale) || ((scale & (scale - 1)) != 0)) {
        fn_10488c94(0x1a7, scale);
    }
    while (scale >>= 1, scale != 0) {
        iVar1++;
    }
    return iVar1;
}
