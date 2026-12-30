// 0x10451854 OPEN flags=/O2 size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c1_conversion;
union c1_conversion_via;
struct c1_node;
struct c1_symbol;
struct c1_type;
struct c1_vector;
struct This { void fn_10451854(c1_node *); };
union c1_conversion_via { c1_symbol *function; c1_vector *cv_levels; };
struct c1_conversion { unsigned char op; unsigned char mode; unsigned char flags; unsigned char pad03; c1_node *expr; c1_type *source; c1_type *target; int source_class; int target_class; int rank; void *build; void *build_constant; void *note_fn; int note; int extension_note; c1_conversion *first; c1_conversion *second; c1_conversion_via via; c1_symbol *overload_set; c1_node *function_ref; c1_symbol *target_symbol; int target_kind; unsigned short cv_added; unsigned char flags4e; unsigned char flags4f; c1_node * fn_1042b934(c1_node *); };
char __fastcall fn_1041218a(c1_conversion *);
unsigned char __cdecl fn_1040e7e1(int, int, ...);

void This::fn_10451854(c1_node *node)
{
    char cVar1;

    cVar1 = fn_1041218a((c1_conversion *)this);
    if (cVar1 != 0) {
        fn_1040e7e1(2, 0xf4, (unsigned int)*(unsigned char *)this, *(int *)((int)this + 8), *(int *)((int)this + 0xc));
    }
    ((c1_conversion *)this)->fn_1042b934(node);
}
