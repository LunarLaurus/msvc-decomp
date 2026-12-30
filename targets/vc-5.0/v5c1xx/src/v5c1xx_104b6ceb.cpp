// 0x104b6ceb MATCH flags=/O1 size=45
void __cdecl fn_104918e0(short, ...);

int __cdecl fn_104b6ceb(unsigned int scale)
{
    int iVar1 = 0;

    if ((8 < scale) || ((scale & (scale - 1)) != 0)) {
        fn_104918e0(0x1a7, scale);
    }
    while (scale >>= 1, scale != 0) {
        iVar1++;
    }
    return iVar1;
}
