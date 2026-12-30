// 0x1061c54f OPEN flags=/O2 size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c1_node;
struct c1_type;
struct c1_node { unsigned char op; unsigned char kind; unsigned char flags; unsigned char pad03; c1_type *type; c1_node *link; unsigned int unk0c; void *left; void *right; };
extern c1_type *g_1065d4e4;
int __cdecl fn_1060109c(c1_type *, char);

int __cdecl fn_1061c54f(c1_node *node)
{
    c1_type *v0;
    void *pvVar1;
    int iVar3 = 0;

    if (node == (c1_node *)0x0) {
        return 0;
    }
    for (pvVar1 = node->right; (void *)0x0 != pvVar1; pvVar1 = *(void **)((int)pvVar1 + 0x14)) {
        if ((v0 = *(c1_type **)((int)pvVar1 + 4)) == g_1065d4e4) {
            v0 = *(c1_type **)(*(int *)((int)pvVar1 + 0x10) + 4);
        }
        iVar3 += (fn_1060109c(v0, '\x01') + 3U) & 0xfffffffc;
    }
    return iVar3;
}
