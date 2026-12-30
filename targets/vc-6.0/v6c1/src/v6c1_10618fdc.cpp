// 0x10618fdc OPEN flags=/O2 size=101
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c1_node;
struct c1_type;
struct c1_node { unsigned char op; unsigned char kind; unsigned char flags; unsigned char pad03; c1_type *type; c1_node *link; unsigned int unk0c; void *left; void *right; };
void __cdecl fn_1064244b(short, ...);
extern unsigned char g_106691b9;
extern int g_1065df60;
extern int g_1065df5c;
extern int g_1065df64;
void __cdecl fn_10617ea7(int, c1_node *);

void __cdecl fn_10618fdc(c1_node *node)
{
    void *pvVar1;

    pvVar1 = node->left;
    *(unsigned char *)((int)pvVar1 + 1) = *(unsigned char *)((int)pvVar1 + 1) | 1;
    *(unsigned char *)((int)pvVar1 + 0x28) = g_106691b9;
    if (((*(unsigned char *)((int)pvVar1 + 0x18) & 3) != 0) && ((int)(unsigned int)*(unsigned char *)((int)pvVar1 + 0x29) < (g_1065df5c + g_1065df60 + g_1065df64))) {
        fn_1064244b(0x2c1, 0x53, pvVar1);
    }
    *(char *)((int)pvVar1 + 0x29) = (char)g_1065df5c + (char)g_1065df60 + (char)g_1065df64;
    fn_10617ea7(0x29, node);
    return;
}
