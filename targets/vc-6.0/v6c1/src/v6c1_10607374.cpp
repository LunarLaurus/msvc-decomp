// 0x10607374 OPEN flags=/O2 size=81
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c1_param_list;
struct c1_specifier_words;
struct c1_symbol;
struct c1_tag_symbol;
struct c1_type;
struct c1_type_declarator;
union c1_type_x08;
union c1_type_x08 { c1_symbol *sym; c1_tag_symbol *tag; c1_param_list *params; unsigned int count; };
struct c1_type { unsigned short code; unsigned short flags; c1_type *base; c1_type_x08 extra; unsigned int debug_index; };
struct c1_specifier_words { unsigned char storage; unsigned char inlining; unsigned char declspec; unsigned char allocate; void *segment; unsigned char flags8; unsigned char pad09 [3]; };
struct c1_type_declarator { c1_type *base; c1_type *first; c1_type *last; unsigned int modifiers; unsigned int modifiers2; char flags14_0 : 1; unsigned char flags14_1 : 7; unsigned char pad15 [3]; void *params; c1_specifier_words spec; c1_symbol *sym; c1_type *type; unsigned char flags30; unsigned char pad31 [3]; void *name; void fn_10607374(unsigned short *, unsigned short *); };
unsigned char *__cdecl fn_10604dbf(short, short, int *);

void c1_type_declarator::fn_10607374(unsigned short *mods, unsigned short *extra)
{
    c1_type *v0;
    short v1;
    short uVar1 = *extra;

    if ((7 & (v1 = *mods)) != 0) {
        this->flags14_0 = 1;
    }
    v0 = (c1_type *)fn_10604dbf(0x82, v1 | uVar1, (int *)(mods + 2));
    if ((c1_type *)0x0 == this->last) {
        this->last = v0;
        this->first = v0;
        return;
    }
    this->last->base = v0;
    this->last = v0;
}
