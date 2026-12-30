// 0x1064ef6b MATCH flags=/O1 size=45
void __cdecl fn_106460be(short, ...);

int __cdecl fn_1064ef6b(unsigned int scale)
{
    int iVar1 = 0;

    if ((8 < scale) || ((scale & (scale - 1)) != 0)) {
        fn_106460be(0x1a7, scale);
    }
    while (scale >>= 1, scale != 0) {
        iVar1++;
    }
    return iVar1;
}
