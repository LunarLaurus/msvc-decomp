// 0x1043fe37 OPEN flags=/O2 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c1_node;
struct c1_symbol;
c1_node *__cdecl fn_1043ccd5(char, int, c1_symbol *, int, c1_node *, int);
extern unsigned int g_104d1bcc;
c1_node *__cdecl fn_1042780e(int);

c1_node *__cdecl fn_1043fe37(char kind, int placement, c1_symbol *type_sym, int init, int bound)
{
    c1_node *pcVar1;

    if (((unsigned char)g_104d1bcc & 0x20) == 0) {
        pcVar1 = fn_1043ccd5(kind, placement, type_sym, init, (c1_node *)0x0, bound);
        return pcVar1;
    }
    pcVar1 = fn_1042780e(0);
    return pcVar1;
}
