// 0x107403dd OPEN flags=/O2 /Gr /Ow size=61
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c2_coff_slot;
void __stdcall fn_10753c43(void);
extern unsigned int g_107998fc;
extern unsigned int g_107998f8;
extern unsigned int g_107998f4;
extern c2_coff_slot **g_107998f0;

unsigned int __fastcall fn_107403dd(c2_coff_slot *slot)
{
    if (g_107998fc > g_107998f8) {
        fn_10753c43();
    }
    g_107998f4++;
    g_107998f0[g_107998fc] = slot;
    return g_107998fc++;
}
