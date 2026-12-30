// 0x1044342d OPEN flags=/O2 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c1_node;
struct c1_symbol;
c1_node *__cdecl fn_104426f6(char, int, c1_symbol *, int, c1_node *, int);
extern unsigned int g_104ccf7c;
c1_node *__cdecl fn_10403fc2(int);

c1_node *__cdecl fn_1044342d(char kind, int placement, c1_symbol *type_sym, int init, int bound)
{
    c1_node *pcVar1;

    if (((unsigned char)g_104ccf7c & 0x20) == 0) {
        pcVar1 = fn_104426f6(kind, placement, type_sym, init, (c1_node *)0x0, bound);
        return pcVar1;
    }
    pcVar1 = fn_10403fc2(0);
    return pcVar1;
}
