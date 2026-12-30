// 0x1070186d MATCH flags=/O2 /Gr /Ow size=12
int __fastcall fn_1070186d(unsigned int x)
{
    int iVar1 = 0;

    while (x >>= 1, x != 0) {
        iVar1++;
    }
    return iVar1;
}
