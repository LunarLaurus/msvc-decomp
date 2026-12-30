// 0x004854bf MATCH flags=/O2 /Gr /Ow size=35
struct c2_coff_slot;
extern unsigned int g_00497d60;
extern int g_00497d5c;
extern c2_coff_slot **g_00497d48;

unsigned int __fastcall fn_004854bf(c2_coff_slot *slot)
{
    unsigned int uVar1;

    g_00497d48[g_00497d60] = slot;
    g_00497d5c = g_00497d5c + -1;
    uVar1 = g_00497d60;
    g_00497d60 = g_00497d60 + 1;
    return uVar1;
}
