// 0x00449b51 MATCH flags=/O2 /Gr /Ow size=12
int __fastcall fn_00449b51(unsigned int x)
{
    int iVar1 = 0;

    while (x >>= 1, x != 0) {
        iVar1++;
    }
    return iVar1;
}
