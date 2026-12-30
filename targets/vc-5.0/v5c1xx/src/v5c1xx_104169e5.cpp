// 0x104169e5 OPEN flags=/O2 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c1_node;
struct c1_type;
struct c1_node { unsigned char op; unsigned char kind_0 : 3; unsigned char kind_3 : 1; unsigned char kind_4 : 4; unsigned char flags; unsigned char pad03; c1_type *type; c1_node *link; unsigned int unk0c; void *left; void *right; };

int __cdecl fn_104169e5(c1_node *node2)
{
    int iVar1 = 0;

    if (node2 != (c1_node *)0x0) {
        while (1) {
            iVar1++;
            if (node2->kind_3 != 0) {
                break;
            }
            if ((node2->kind_0 != 2) || ((node2 = (c1_node *)node2->right) == (c1_node *)0x0)) {
                return iVar1;
            }
        }
        iVar1 = -1;
    }
    return iVar1;
}
