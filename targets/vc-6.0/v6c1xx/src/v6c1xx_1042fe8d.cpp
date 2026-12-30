// 0x1042fe8d OPEN flags=/O2 size=70
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c1_class_record;
struct c1_keyed_list;
struct c1_lookup_entry;
struct c1_namespace_info;
struct c1_namespace_symbol;
struct c1_node;
union c1_scope_body;
struct c1_sym_link;
struct c1_sym_list;
struct c1_symbol;
struct c1_symbol_data_tail;
union c1_symbol_detail;
struct c1_symbol_fn_tail;
struct c1_symbol_halves;
union c1_symbol_tail;
union c1_symbol_type_word;
union c1_symbol_x28;
struct c1_symbol_x28_bytes;
struct c1_symtab;
struct c1_type;
struct c1_using_alias;
struct c1_using_cell;
struct c1_using_directive;
struct c1xx_function_record;
struct c1xx_hash_scope;
struct c1xx_hash_scope_vtbl;
struct c1xx_ovl_set_iter;
struct c1xx_ovl_set_iter_vtbl;
struct c1xx_scope;
struct c1xx_scope_vtbl;
struct fe_macro;
struct fe_name;
struct fe_name { fe_name *next; char *text; unsigned int flags; fe_macro *macro; unsigned char token_kind; unsigned char keyword_class; unsigned char pad12 [2]; };
struct c1_symbol_halves { unsigned short lo; unsigned short hi; };
union c1_symbol_detail { c1_class_record *cls; void *ptr; int value; c1_symbol_halves halves; fe_name *segment_class; };
struct c1_symbol_x28_bytes { unsigned char bit_position; unsigned char depth; unsigned short unk2a; };
union c1_symbol_x28 { c1_sym_list *members; c1_symtab *enumerators; c1_symbol_x28_bytes bytes; unsigned short block_number; };
struct c1_symbol_fn_tail { unsigned short unk2c; unsigned char special_kind; unsigned char op_token; c1xx_function_record *record; unsigned int flags; };
struct c1_symbol_data_tail { unsigned int value_lo; unsigned int value_hi; void *dependents; };
union c1_symbol_tail { c1_symbol_fn_tail fn; c1_symbol_data_tail data; c1_node *tparam_value; c1_symbol *seg_helper; };
struct c1_symbol { unsigned char kind; unsigned char flags1; unsigned char flags2; unsigned char flags3; unsigned char flags4; unsigned char flags5; unsigned short scope_index; fe_name *name; c1_symbol *next; unsigned int position; c1_type *type; unsigned int key_ref; unsigned int entity; unsigned char storage; unsigned char flags21; unsigned char flags22; unsigned char flags23; c1_symbol_detail detail; c1_symbol_x28 x28; c1_symbol_tail tail; };
struct c1_namespace_symbol { unsigned char kind; unsigned char flags1; unsigned char flags2; unsigned char flags3; unsigned char flags4; unsigned char flags5; unsigned short scope_index; fe_name *name; c1_symbol *next; unsigned int position; c1_namespace_info *info; };
struct c1_using_cell { c1_namespace_symbol *ns; c1_using_cell *next; int active; };
struct c1xx_hash_scope { c1xx_hash_scope_vtbl *vtbl; c1xx_scope *outer; unsigned char kind; unsigned char pad09 [3]; c1xx_scope *parent; c1_using_directive *usings; c1_sym_link **buckets; unsigned int mask; c1_using_cell **using_list; c1_symbol *ns; };
struct c1_using_directive { c1_symbol *name; c1_namespace_symbol *ns; c1xx_hash_scope *visible_in; int depth; c1_using_directive *next; };
union c1_scope_body { c1_sym_list *symbols; c1_sym_link **buckets; c1_symbol *cls; };
struct c1xx_scope { c1xx_scope_vtbl *vtbl; c1xx_scope *outer; unsigned char kind; unsigned char pad09 [3]; c1xx_scope *parent; c1_using_directive *usings; c1_scope_body body; };
struct c1_lookup_entry { c1_symbol *sym; c1xx_scope *scope; c1_lookup_entry *next; };
union c1_symbol_type_word { c1_type *type; c1_using_alias *alias; c1_namespace_info *ns; c1_keyed_list *list; c1_sym_link *members; c1_lookup_entry **entries; };
struct c1_sym_link { fe_name *name; c1_sym_link *next; unsigned int position; c1_symbol_type_word type; };
struct c1xx_ovl_set_iter { c1xx_ovl_set_iter_vtbl *vtbl; c1_sym_link *next; c1_sym_link *current; c1_sym_link *start; c1xx_ovl_set_iter * fn_1042fe8d(void *); };
extern int g_104bcaf0;

c1xx_ovl_set_iter *c1xx_ovl_set_iter::fn_1042fe8d(void *set)
{
    char v0;

    this->next = (c1_sym_link *)0x0;
    this->current = (c1_sym_link *)0x0;
    this->start = (c1_sym_link *)set;
    this->vtbl = (c1xx_ovl_set_iter_vtbl *)&g_104bcaf0;
    if (set != (void *)0x0) {
        if (((v0 = *(unsigned char *)((int)set + -8) & 0x1f) != 7) && (v0 != 8) && (v0 != 6) && ((*(unsigned char *)((unsigned int)set + -8) & 0x1f) != 0x1a)) {
            set = *(void **)((int)set + 0xc);
        }
        this->next = (c1_sym_link *)set;
    }
    return this;
}
