// 0x1040180b OPEN flags=/O2 size=79
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c1_arg_item;
struct c1_arg_list;
union c1_arg_value;
struct c1_node;
struct c1_type;
struct c1_node { unsigned char op; unsigned char kind; unsigned char flags; unsigned char pad03; c1_type *type; c1_node *link; unsigned int unk0c; void *left; void *right; };
union c1_arg_value { c1_type *type; c1_node *expr; };
struct c1_arg_item { void *vtbl; c1_arg_item *next; c1_arg_item *prev; unsigned char kind_0 : 2; unsigned char kind_2 : 6; unsigned char pad0d [3]; c1_arg_value value; };
struct c1_arg_list { c1_arg_item *first; c1_arg_item *last; unsigned char flags; unsigned char pad09 [3]; };

c1_node *__cdecl fn_1040180b(c1_arg_list *args)
{
    c1_node *v3;
    c1_node *v1;
    c1_arg_item *v0;
    c1_node *v2 = (c1_node *)0x0;

    if (args != (c1_arg_list *)0x0) {
        if ((v0 = args->first)->kind_0 != 1) {
            return (c1_node *)0x0;
        }
        v3 = v2 = v0->value.expr;
        for (v0 = v0->next; (v0 != (c1_arg_item *)0x0) && (v0->kind_0 == 1); v3 = (c1_node *)v3->right, v0 = v0->next) {
            v3->right = (void *)(v1 = v0->value.expr);
            v1->link = v3;
        }
        v2->link = v3;
    }
    return v2;
}
