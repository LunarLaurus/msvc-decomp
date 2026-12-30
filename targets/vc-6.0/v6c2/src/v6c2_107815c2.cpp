// 0x107815c2 MATCH flags=/O2 /Gr /Ow size=35
struct c2_coff_slot;
extern unsigned int g_10799908;
extern int g_10799904;
extern c2_coff_slot **g_107998f0;

unsigned int __fastcall fn_107815c2(c2_coff_slot *slot)
{
    unsigned int uVar1;

    g_107998f0[g_10799908] = slot;
    g_10799904 = g_10799904 + -1;
    uVar1 = g_10799908;
    g_10799908 = g_10799908 + 1;
    return uVar1;
}
