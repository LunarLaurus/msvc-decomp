// 0x0047dcf2 MATCH flags=/O2 /Gr /Ow size=95
struct c2_alias_sym_info;
struct c2_bitset;
struct c2_bitset_chunk;
struct c2_bitvec;
struct c2_block;
struct c2_copy_link;
struct c2_cse_expr;
struct c2_fe_symbol;
union c2_fe_symbol_u32;
union c2_fe_symbol_u3e;
union c2_fe_symbol_u44;
union c2_fe_symbol_u4a;
struct c2_fe_symbol_u4a_function;
struct c2_fe_symbol_u4a_section;
struct c2_function;
struct c2_incr_function_record;
struct c2_init;
struct c2_list_cell;
struct c2_live_range;
union c2_live_range_u14;
union c2_live_range_u38;
struct c2_operand;
union c2_operand_u18;
struct c2_ra_candidate;
struct c2_register_preference;
struct c2_symbol;
struct c2_symbol_cell;
union c2_symbol_u18;
union c2_symbol_u28;
union c2_symbol_u30;
struct c2_symbol_u30_globopt;
struct c2_symbol_u30_sizeopt;
union c2_symbol_u34;
union c2_symbol_u38;
struct c2_tuple;
union c2_fe_symbol_u32 { c2_tuple *label_tuple; c2_init *inits; c2_fe_symbol *next_section; };
union c2_fe_symbol_u3e { unsigned int label_flags; unsigned int section_align; c2_fe_symbol *alias_base; unsigned short alias_class; };
union c2_fe_symbol_u44 { unsigned char section_class; unsigned short length; };
struct c2_fe_symbol_u4a_function { unsigned char cor_type; c2_fe_symbol *x4b; unsigned int exp_offset; };
struct c2_fe_symbol_u4a_section { c2_fe_symbol *comdat_base; unsigned int section_number; unsigned char comdat_kind; };
union c2_fe_symbol_u4a { c2_fe_symbol_u4a_function function; c2_fe_symbol_u4a_section section; };
struct c2_fe_symbol { c2_fe_symbol *next; unsigned char cls; unsigned char x05; unsigned char x06; unsigned char x07; c2_symbol *storage_sym; int offset; unsigned int size; unsigned int attrs; char *name; unsigned int coff_symbol; c2_fe_symbol *last_referrer; unsigned int section_id; unsigned int id; unsigned int cv_type_index; char role; unsigned char flags31; c2_fe_symbol_u32 u32; unsigned int storage; int refcount; c2_fe_symbol_u3e u3e; unsigned char level; unsigned char combine; c2_fe_symbol_u44 u44; unsigned int coff_section; c2_fe_symbol_u4a u4a; unsigned int sym_offset; c2_incr_function_record *incr; unsigned int frame_size; unsigned int code_size; unsigned int dbg_start; unsigned int dbg_end; short formal_count; unsigned short inline_size; c2_fe_symbol *next_function; unsigned int fn_flags; unsigned int x77; };
union c2_operand_u18 { c2_symbol *reg; c2_live_range *range; unsigned int lo; c2_operand *children; };
struct c2_operand { c2_operand *next; unsigned int op; unsigned char kind; unsigned char flags9; unsigned short type; unsigned int rank; unsigned char flags; unsigned char flags11; unsigned short x12; c2_symbol *sym; c2_operand_u18 u18; unsigned int tag; c2_symbol *base_sym; int disp; c2_operand *base; c2_operand *index; };
struct c2_cse_expr { c2_cse_expr *next; unsigned int op; unsigned short type; unsigned short x0a; c2_operand *operands; c2_symbol *sym; };
union c2_symbol_u18 { c2_cse_expr *expr; c2_function *inline_callee; };
union c2_symbol_u28 { c2_symbol *free_next; int frame_home; c2_operand *const_operand; unsigned short hw_reg; };
struct c2_symbol_cell { c2_symbol_cell *next; c2_symbol *sym; };
struct c2_symbol_u30_globopt { unsigned char live; unsigned char killed; unsigned short marks; };
struct c2_symbol_u30_sizeopt { unsigned char x30; unsigned char known_zero_bits; unsigned char width_facts; unsigned char x33; };
union c2_symbol_u30 { c2_symbol *order_prev; c2_ra_candidate *ra; c2_alias_sym_info *alias_info; c2_symbol_cell *members; unsigned int local_number; c2_symbol_u30_globopt globopt; c2_symbol_u30_sizeopt sizeopt; };
union c2_symbol_u34 { int refs; c2_copy_link *source_links; c2_operand *lcse_values; c2_bitvec *class_syms; c2_symbol *parent; };
union c2_symbol_u38 { int index; c2_copy_link *copy_links; };
struct c2_symbol { c2_fe_symbol *fe; char cls; unsigned char flags5; unsigned char flags6; unsigned char flags7; c2_symbol *storage; c2_symbol *part_next; unsigned short type; unsigned short x12; c2_tuple *def; c2_symbol_u18 u18; unsigned int id; int size; int offset; c2_symbol_u28 u28; c2_symbol *order_next; c2_symbol_u30 u30; c2_symbol_u34 u34; c2_symbol_u38 u38; c2_symbol_cell *copy_equivs; c2_bitset *dependents; c2_bitset *kills; unsigned int visit_stamp; c2_list_cell *defs; c2_list_cell *uses; };
union c2_live_range_u14 { c2_live_range *queue_next; c2_tuple *last_use; };
union c2_live_range_u38 { c2_tuple *def; c2_list_cell *x87_defs; };
struct c2_live_range { c2_symbol *sym; unsigned char kind; unsigned char flags5; unsigned char flags6; unsigned char flags7; c2_live_range *self; int priority; c2_symbol *colour; c2_live_range_u14 u14; c2_live_range *queue_prev; unsigned int id; c2_bitset *allowed; int refcount; c2_block *first_block; c2_live_range *hash_next; c2_block *last_block; c2_register_preference *prefs; c2_live_range_u38 u38; int weight; unsigned int tie; };
struct c2_bitset { c2_bitset_chunk *chunks; unsigned char arena; unsigned char pad_05 [3]; unsigned int nbits; int fn_0047dcf2(int *); };
int __fastcall fn_004013c5(c2_bitset *);
c2_live_range *__fastcall fn_0040ed86(unsigned int);
int __fastcall fn_0040ed6c(c2_symbol *);

int c2_bitset::fn_0047dcf2(int *total)
{
    c2_symbol *v2;
    int v1;
    int id;
    int v0;
    int iVar6 = 0;

    v0 = 0;
    for (v1 = 0, id = fn_004013c5(this); id != 0xffffffff; id = fn_004013c5((c2_bitset *)0x0)) {
        iVar6 += fn_0040ed6c(v2 = fn_0040ed86(id)->sym);
        if ((v2->cls == '\x03') || (v2->cls == '\x04') || (v2->cls == '\x05') || (v2->cls == '\x06')) {
            v0++;
        }
        v1++;
    }
    *total += iVar6 / v1;
    return v0;
}
