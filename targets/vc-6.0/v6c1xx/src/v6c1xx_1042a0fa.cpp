// 0x1042a0fa OPEN flags=/O2 size=101
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c1_node;
struct c1_type;
struct c1_node { unsigned char op; unsigned char kind; unsigned char flags; unsigned char pad03; c1_type *type; c1_node *link; unsigned int unk0c; void *left; void *right; };
void __cdecl fn_10488c94(short, ...);
extern unsigned char g_104de28d;
extern int g_104d2140;
extern int g_104d213c;
extern int g_104d2144;
void __cdecl fn_104271a1(int, c1_node *);

void __cdecl fn_1042a0fa(c1_node *labelref)
{
    void *pvVar1;

    pvVar1 = labelref->left;
    *(unsigned char *)((int)pvVar1 + 2) = *(unsigned char *)((int)pvVar1 + 2) | 4;
    *(unsigned char *)((int)pvVar1 + 0x28) = g_104de28d;
    if (((*(unsigned char *)((int)pvVar1 + 0x18) & 3) != 0) && ((int)(unsigned int)*(unsigned char *)((int)pvVar1 + 0x29) < (g_104d213c + g_104d2140 + g_104d2144))) {
        fn_10488c94(0x2c1, 0x53, pvVar1);
    }
    *(char *)((int)pvVar1 + 0x29) = (char)g_104d213c + (char)g_104d2140 + (char)g_104d2144;
    fn_104271a1(0x29, labelref);
    return;
}
