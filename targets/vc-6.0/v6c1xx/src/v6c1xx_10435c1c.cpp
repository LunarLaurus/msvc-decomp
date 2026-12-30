// 0x10435c1c OPEN flags=/O2 size=91
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c1_class_def_entry;
struct c1_class_record;
struct c1_node;
struct c1_sym_list;
struct c1_symbol;
struct c1_symbol_data_tail;
union c1_symbol_detail;
struct c1_symbol_fn_tail;
struct c1_symbol_halves;
union c1_symbol_tail;
struct c1_symbol_vector;
union c1_symbol_x28;
struct c1_symbol_x28_bytes;
struct c1_symtab;
struct c1_type;
struct c1_vbase_vector;
struct c1_vtable_vector;
struct c1xx_function_record;
struct fe_name;
struct c1_class_record { unsigned int size; unsigned int members_end; c1_vtable_vector *vftables; c1_vtable_vector *vbtables; c1_vbase_vector *vbases; c1_symbol *vfptr_member; c1_symbol_vector *conversion_functions; short *repeated_conversion_types; unsigned int member_count; void **sorted_members; unsigned int gm_name_index; unsigned short scope_index; unsigned short pad2e; int vbptr_offset; unsigned int debug_index; unsigned short unk38; unsigned char layout_flags3a; unsigned char layout_flags3b; unsigned char layout_flags3c; unsigned char pm_model; unsigned char flags3e; unsigned char flags3f; unsigned char flags40; unsigned char implicit_state41; unsigned char implicit_state42; unsigned char implicit_state43; unsigned char implicit_state44; unsigned char implicit_state45; unsigned short pad46; };
struct c1_symbol_halves { unsigned short lo; unsigned short hi; };
union c1_symbol_detail { c1_class_record *cls; void *ptr; int value; c1_symbol_halves halves; fe_name *segment_class; };
struct c1_symbol_x28_bytes { unsigned char bit_position; unsigned char depth; unsigned short unk2a; };
union c1_symbol_x28 { c1_sym_list *members; c1_symtab *enumerators; c1_symbol_x28_bytes bytes; unsigned short block_number; };
struct c1_symbol_fn_tail { unsigned short unk2c; unsigned char special_kind; unsigned char op_token; c1xx_function_record *record; unsigned int flags; };
struct c1_symbol_data_tail { unsigned int value_lo; unsigned int value_hi; void *dependents; };
union c1_symbol_tail { c1_symbol_fn_tail fn; c1_symbol_data_tail data; c1_node *tparam_value; c1_symbol *seg_helper; };
struct c1_symbol { unsigned char kind; unsigned char flags1; unsigned char flags2; unsigned char flags3; unsigned char flags4; unsigned char flags5; unsigned short scope_index; fe_name *name; c1_symbol *next; unsigned int position; c1_type *type; unsigned int key_ref; unsigned int entity; unsigned char storage; unsigned char flags21; unsigned char flags22; unsigned char flags23; c1_symbol_detail detail; c1_symbol_x28 x28; c1_symbol_tail tail; };
struct c1_class_def_entry { c1_symbol *cls; unsigned int unk04; c1_type *type; unsigned int unk0c; unsigned int unk10; int offset; unsigned short bitfield_type; unsigned short alignment; unsigned char bit_offset; unsigned char flags; unsigned char pad1e [2]; };
void __cdecl fn_1042fdf7(void);
void __cdecl fn_104356df(unsigned int);
extern c1_class_def_entry g_104dcb98 [16];
extern int g_104d2104;

void __cdecl fn_10435c1c(c1_symbol *cls)
{
    if ((g_104dcb98[g_104d2104].bitfield_type != 0) && (g_104dcb98[g_104d2104].bit_offset != 0)) {
        fn_1042fdf7();
    }
    fn_104356df(g_104dcb98[g_104d2104].alignment);
    cls->detail.cls->members_end = g_104dcb98[g_104d2104].offset;
}
