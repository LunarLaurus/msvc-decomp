// 0x1046285f MATCH flags=/O2 size=52
unsigned char __cdecl fn_1040e7e1(int, int, ...);

void __cdecl fn_1046285f(int *lit)
{
    unsigned short uVar1;

    uVar1 = (short)lit[1] - 2;
    if ((uVar1 & 0xff) != uVar1) {
        fn_1040e7e1(1, 0x3b);
        *(char *)*lit = (char)uVar1;
        return;
    }
    *(char *)*lit = (char)uVar1;
    return;
}
