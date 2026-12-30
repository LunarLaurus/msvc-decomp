// 0x1062de76 MATCH flags=/O2 size=52
struct c1_string_value;
struct c1_string_value { char *text; unsigned short length; unsigned short flags; };
unsigned char __cdecl fn_10604d5b(int, int, ...);

void __cdecl fn_1062de76(c1_string_value *lit)
{
    unsigned short uVar1;

    uVar1 = lit->length - 2;
    if ((uVar1 & 0xff) != uVar1) {
        fn_10604d5b(1, 0x3b);
        *lit->text = (char)uVar1;
        return;
    }
    *lit->text = (char)uVar1;
    return;
}
