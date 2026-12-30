// 0x10498209 OPEN flags=/O2 size=70
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c1_class_record;
struct c1_conversion;
union c1_conversion_via;
struct c1_node;
struct c1_sym_list;
struct c1_symbol;
struct c1_symbol_data_tail;
union c1_symbol_detail;
struct c1_symbol_fn_tail;
struct c1_symbol_halves;
union c1_symbol_tail;
union c1_symbol_x28;
struct c1_symbol_x28_bytes;
struct c1_symtab;
struct c1_type;
struct c1_vector;
struct c1xx_function_record;
struct fe_name;
struct c1_symbol_halves { unsigned short lo; unsigned short hi; };
union c1_symbol_detail { c1_class_record *cls; void *ptr; int value; c1_symbol_halves halves; fe_name *segment_class; };
struct c1_symbol_x28_bytes { unsigned char bit_position; unsigned char depth; unsigned short unk2a; };
union c1_symbol_x28 { c1_sym_list *members; c1_symtab *enumerators; c1_symbol_x28_bytes bytes; unsigned short block_number; };
struct c1_symbol_fn_tail { unsigned short unk2c; unsigned char special_kind; unsigned char op_token; c1xx_function_record *record; unsigned int flags; };
struct c1_symbol_data_tail { unsigned int value_lo; unsigned int value_hi; void *dependents; };
union c1_symbol_tail { c1_symbol_fn_tail fn; c1_symbol_data_tail data; c1_node *tparam_value; c1_symbol *seg_helper; };
struct c1_symbol { unsigned char kind; unsigned char flags1; unsigned char flags2; unsigned char flags3; unsigned char flags4; unsigned char flags5; unsigned short scope_index; fe_name *name; c1_symbol *next; unsigned int position; c1_type *type; unsigned int key_ref; unsigned int entity; unsigned char storage; unsigned char flags21; unsigned char flags22; unsigned char flags23; c1_symbol_detail detail; c1_symbol_x28 x28; c1_symbol_tail tail; };
union c1_conversion_via { c1_symbol *function; c1_vector *cv_levels; };
struct c1_conversion { unsigned char op; unsigned char mode; unsigned char flags; unsigned char pad03; c1_node *expr; c1_type *source; c1_type *target; int source_class; int target_class; int rank; void *build; void *build_constant; void *note_fn; int note; int extension_note; c1_conversion *first; c1_conversion *second; c1_conversion_via via; c1_symbol *overload_set; c1_node *function_ref; c1_symbol *target_symbol; int target_kind; unsigned short cv_added; unsigned char flags4e; unsigned char flags4f; c1_node * fn_10498209 (c1_type *, c1_symbol * *); };
c1_symbol *__cdecl fn_104737d4 (unsigned char, c1_type *);
c1_node *__cdecl fn_10416d0d (c1_node *, unsigned int);
c1_node *__cdecl fn_10411bf1 (c1_symbol *, int);

c1_node *c1_conversion::fn_10498209(c1_type *type, c1_symbol **out)
{
    unsigned char storage;
    c1_symbol *sym;
    c1_node *pcVar1;

    if (this->target_kind == 3) {
        storage = this->target_symbol->storage & 7;
    } else {
        storage = 4;
    }
    sym = fn_104737d4(storage, type);
    *out = sym;
    pcVar1 = fn_10411bf1(sym, 0);
    pcVar1 = fn_10416d0d(pcVar1, 4);
    return pcVar1;
}
