// 0x1044dc27 OPEN flags=/O2 size=89
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c1_conversion;
union c1_conversion_via;
struct c1_node;
struct c1_symbol;
struct c1_type;
struct c1_vector;
struct This { void fn_1044dc27(c1_node *); };
union c1_conversion_via { c1_symbol *function; c1_vector *cv_levels; };
struct c1_conversion { unsigned char op; unsigned char mode; unsigned char flags; unsigned char pad03; c1_node *expr; c1_type *source; c1_type *target; int source_class; int target_class; int rank; void *build; void *build_constant; void *note_fn; int note; int extension_note; c1_conversion *first; c1_conversion *second; c1_conversion_via via; c1_symbol *overload_set; c1_node *function_ref; c1_symbol *target_symbol; int target_kind; unsigned short cv_added; unsigned char flags4e; unsigned char flags4f; c1_node * fn_1042b934(c1_node *); };
char __fastcall fn_1041218a(c1_conversion *);
unsigned char __cdecl fn_1040e7e1(int, int, ...);
extern char g_104bc2ac;

void This::fn_1044dc27(c1_node *node)
{
    unsigned short uVar1;
    unsigned short uVar2;
    char cVar3;
    int level;

    cVar3 = fn_1041218a((c1_conversion *)this);
    if (cVar3 != 0) {
        uVar1 = **(unsigned short **)((int)this + 0xc);
        uVar2 = **(unsigned short **)((int)this + 8);
        if ((unsigned char)(&g_104bc2ac)[uVar1 & 0xf] < (unsigned char)(&g_104bc2ac)[uVar2 & 0xf]) {
            level = 3;
        } else {
            if (((&g_104bc2ac)[uVar1 & 0xf] != (&g_104bc2ac)[uVar2 & 0xf]) || (((unsigned char)uVar2 & 0x28) != 0x28) || (((unsigned char)uVar1 & 0x28) == 0x28)) {
                goto LAB_1044dc6d;
            }
            level = 4;
        }
        fn_1040e7e1(level, 0xf4, (unsigned int)*(unsigned char *)this, *(unsigned short **)((int)this + 8), *(unsigned short **)((int)this + 0xc));
    }
LAB_1044dc6d:
    ((c1_conversion *)this)->fn_1042b934(node);
}
