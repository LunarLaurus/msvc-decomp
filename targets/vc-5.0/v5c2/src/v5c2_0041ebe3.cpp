// 0x0041ebe3 OPEN flags=/O2 /Gr /Ow size=61
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c2_coff_slot;
void __stdcall fn_0045e367(void);
extern unsigned int g_00497d54;
extern unsigned int g_00497d50;
extern unsigned int g_00497d4c;
extern c2_coff_slot **g_00497d48;

unsigned int __fastcall fn_0041ebe3(c2_coff_slot *slot)
{
    if (g_00497d54 > g_00497d50) {
        fn_0045e367();
    }
    g_00497d4c++;
    g_00497d48[g_00497d54] = slot;
    return g_00497d54++;
}
