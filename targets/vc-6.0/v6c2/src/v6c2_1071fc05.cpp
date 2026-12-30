// 0x1071fc05 OPEN flags=/O2 /Gr /Ow size=204
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c2_alias_sym_info;
struct c2_bitset;
struct c2_bitvec;
struct c2_block;
union c2_block_slot;
union c2_block_u58;
struct c2_cfg;
struct c2_cond_cell;
struct c2_copy_link;
struct c2_cse_expr;
struct c2_cv_scope;
struct c2_cxx_try_block;
struct c2_edge;
struct c2_eh_object_cell;
union c2_eh_op;
struct c2_eh_op_construct;
struct c2_eh_op_region;
struct c2_eh_op_region_end;
struct c2_eh_op_state_store;
struct c2_eh_op_try;
struct c2_eh_state;
union c2_eh_state_u1c;
struct c2_eh_tuple_cell;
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
struct c2_init_address;
struct c2_init_bit_pair;
struct c2_init_data;
union c2_init_data_u04;
struct c2_init_header;
union c2_init_u08;
union c2_init_u18;
struct c2_list_cell;
union c2_list_cell_u04;
struct c2_live_range;
union c2_live_range_u14;
union c2_live_range_u38;
struct c2_loop;
struct c2_loop_exit;
union c2_loop_u30;
struct c2_operand;
union c2_operand_u18;
struct c2_ra_candidate;
struct c2_register_preference;
struct c2_scope_table;
struct c2_seh_symbol_cell;
struct c2_seh_try_scope;
struct c2_split_uf_cell;
struct c2_switch_case;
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
union c2_tuple_u14;
union c2_tuple_u20;
struct c2_tuple_u20_intrinsic;
union c2_tuple_u24;
struct c2_tuple_u24_call;
struct c2_warning_state;
struct c2_x87_block_stack;
struct c2_init_header { c2_init *list_next; int offset; unsigned int sym_id; int placed; };
union c2_init_data_u04 { unsigned int value; unsigned __int64 value64; unsigned char inline_bytes [12]; unsigned char *bytes; };
struct c2_init_data { unsigned short value_kind; unsigned short size; c2_init_data_u04 u04; };
struct c2_init_address { unsigned int target_id; int addend; unsigned char size; unsigned char pad_09 [7]; };
union c2_init_u08 { c2_init_header header; c2_init_data data; c2_init_address address; unsigned char align; unsigned int zero_count; };
struct c2_init_bit_pair { c2_init_bit_pair *next; unsigned char first; unsigned char second; };
union c2_init_u18 { c2_fe_symbol *sym; int repeat; c2_init_bit_pair *pairs; };
struct c2_init { unsigned int kind; c2_init *next; c2_init_u08 u08; c2_init_u18 u18; };
union c2_fe_symbol_u32 { c2_tuple *label_tuple; c2_init *inits; c2_fe_symbol *next_section; };
union c2_fe_symbol_u3e { unsigned int label_flags; unsigned int section_align; c2_fe_symbol *alias_base; unsigned short alias_class; };
union c2_fe_symbol_u44 { unsigned char section_class; unsigned short length; };
struct c2_fe_symbol_u4a_function { unsigned char cor_type; c2_fe_symbol *x4b; unsigned int exp_offset; };
struct c2_fe_symbol_u4a_section { c2_fe_symbol *comdat_base; unsigned int section_number; unsigned char comdat_kind; };
union c2_fe_symbol_u4a { c2_fe_symbol_u4a_function function; c2_fe_symbol_u4a_section section; };
struct c2_fe_symbol { c2_fe_symbol *next; unsigned char cls; unsigned char x05; unsigned char x06; unsigned char x07; c2_symbol *storage_sym; int offset; unsigned int size; unsigned int attrs; char *name; unsigned int coff_symbol; c2_fe_symbol *last_referrer; unsigned int section_id; unsigned int id; unsigned int cv_type_index; char role; unsigned char flags31; c2_fe_symbol_u32 u32; unsigned int storage; int refcount; c2_fe_symbol_u3e u3e; unsigned char level; unsigned char combine; c2_fe_symbol_u44 u44; unsigned int coff_section; c2_fe_symbol_u4a u4a; unsigned int sym_offset; c2_incr_function_record *incr; unsigned int frame_size; unsigned int code_size; unsigned int dbg_start; unsigned int dbg_end; short formal_count; unsigned short inline_size; c2_fe_symbol *next_function; unsigned int fn_flags; unsigned int x77; };
union c2_live_range_u14 { c2_live_range *queue_next; c2_tuple *last_use; };
struct c2_edge { c2_edge *next_succ; c2_edge *next_pred; c2_block *from; c2_block *to; unsigned int flags; };
struct c2_split_uf_cell { c2_split_uf_cell *next; c2_split_uf_cell *parent; unsigned int piece_id; };
union c2_block_slot { c2_bitset *set; c2_split_uf_cell *split_cell; c2_block *block; };
union c2_block_u58 { c2_x87_block_stack *x87_stack; c2_bitset *set; };
struct c2_loop_exit { c2_block *block; c2_loop_exit *next; unsigned int x08; };
union c2_loop_u30 { c2_list_cell *iv_update_clones; c2_loop *fp_loop_next; };
struct c2_loop { c2_loop *next; c2_loop *inner; c2_loop *parent; c2_block *guard; c2_block *preheader; c2_block *first; c2_block *last; unsigned int x1c; c2_loop_exit *exits; unsigned int flags; c2_operand *trip_count; c2_tuple *exit_compare; c2_loop_u30 u30; c2_bitset *invariant_syms; c2_bitset *candidates; c2_list_cell *iv_preheader_inits; };
struct c2_block { c2_block *next; c2_block *prev; c2_edge *preds; c2_edge *succs; c2_block *rpo_prev; c2_block *rpo_next; unsigned int flags; c2_tuple *head; c2_tuple *end; c2_bitset *set24; c2_bitset *set28; c2_bitset *de; c2_bitset *ue; c2_bitset *kill; c2_block_slot avail_in; c2_block_slot avail_out; c2_bitset *live_in; c2_bitset *live_out; c2_bitset *live; c2_bitset *set4c; c2_bitset *set50; c2_bitset *set54; c2_block_u58 u58; c2_bitset *set5c; c2_bitvec *dominators; unsigned int x64; c2_loop *loop; short rpo; short loop_depth; short eh_state; unsigned short x72; unsigned int x74; unsigned int x78; };
struct c2_register_preference { c2_register_preference *next; c2_symbol *reg; int count; };
union c2_live_range_u38 { c2_tuple *def; c2_list_cell *x87_defs; };
struct c2_live_range { c2_symbol *sym; unsigned char kind; unsigned char flags5; unsigned char flags6; unsigned char flags7; c2_live_range *self; int priority; c2_symbol *colour; c2_live_range_u14 u14; c2_live_range *queue_prev; unsigned int id; c2_bitset *allowed; int refcount; c2_block *first_block; c2_live_range *hash_next; c2_block *last_block; c2_register_preference *prefs; c2_live_range_u38 u38; int weight; unsigned int tie; };
union c2_operand_u18 { c2_symbol *reg; c2_live_range *range; unsigned int lo; c2_operand *children; };
struct c2_operand { c2_operand *next; unsigned int op; unsigned char kind; unsigned char flags9; unsigned short type; unsigned int rank; unsigned char flags; unsigned char flags11; unsigned short x12; c2_symbol *sym; c2_operand_u18 u18; unsigned int tag; c2_symbol *base_sym; int disp; c2_operand *base; c2_operand *index; };
struct c2_cse_expr { c2_cse_expr *next; unsigned int op; unsigned short type; unsigned short x0a; c2_operand *operands; c2_symbol *sym; };
struct c2_seh_symbol_cell { c2_symbol *symbol; c2_seh_symbol_cell *next; };
struct c2_eh_tuple_cell { c2_eh_tuple_cell *next; c2_tuple *tuple; };
struct c2_seh_try_scope { c2_seh_try_scope *next; unsigned int kind; unsigned int marker_op; int level; int nesting; int enclosing_level; int parent_level; c2_fe_symbol *handler_label; c2_fe_symbol *finally_resume_label; c2_fe_symbol *filter_label; c2_fe_symbol *continuation_label; c2_fe_symbol *body_end_label; c2_tuple *begin_tuple; c2_seh_symbol_cell **written_symbols; unsigned int flags; c2_fe_symbol *exception_info_local; unsigned int info_use; c2_eh_tuple_cell *finally_calls; c2_tuple *finally_ret; };
struct c2_cv_scope { short level; unsigned char pad_02 [2]; unsigned int start; unsigned int end; c2_list_cell *symbols; c2_cv_scope *enclosing; c2_cv_scope *next; };
struct c2_function { c2_fe_symbol *fsym; c2_fe_symbol *struct_return; c2_cfg *cfg; c2_loop *loops; c2_scope_table *scope; c2_seh_try_scope *seh_try_scopes; unsigned int options; c2_warning_state *warning_states; c2_cv_scope *cv_scopes; unsigned int line_base; unsigned int x28; int callee_save_pushes; int funclet_refs; unsigned int flags; unsigned int x38; unsigned int x3c; };
union c2_symbol_u18 { c2_cse_expr *expr; c2_function *inline_callee; };
union c2_symbol_u28 { c2_symbol *free_next; int frame_home; c2_operand *const_operand; unsigned short hw_reg; };
struct c2_symbol_cell { c2_symbol_cell *next; c2_symbol *sym; };
struct c2_symbol_u30_globopt { unsigned char live; unsigned char killed; unsigned short marks; };
struct c2_symbol_u30_sizeopt { unsigned char x30; unsigned char known_zero_bits; unsigned char width_facts; unsigned char x33; };
union c2_symbol_u30 { c2_symbol *order_prev; c2_ra_candidate *ra; c2_alias_sym_info *alias_info; c2_symbol_cell *members; unsigned int local_number; c2_symbol_u30_globopt globopt; c2_symbol_u30_sizeopt sizeopt; };
union c2_symbol_u34 { int refs; c2_copy_link *source_links; c2_operand *lcse_values; c2_bitvec *class_syms; c2_symbol *parent; };
union c2_symbol_u38 { int index; c2_copy_link *copy_links; };
struct c2_symbol { c2_fe_symbol *fe; unsigned char cls; unsigned char flags5; unsigned char flags6; unsigned char flags7; c2_symbol *storage; c2_symbol *part_next; unsigned short type; unsigned short x12; c2_tuple *def; c2_symbol_u18 u18; unsigned int id; int size; int offset; c2_symbol_u28 u28; c2_symbol *order_next; c2_symbol_u30 u30; c2_symbol_u34 u34; c2_symbol_u38 u38; c2_symbol_cell *copy_equivs; c2_bitset *dependents; c2_bitset *kills; unsigned int visit_stamp; c2_list_cell *defs; c2_list_cell *uses; };
union c2_list_cell_u04 { c2_tuple *tuple; c2_symbol *sym; c2_fe_symbol *fe; c2_bitset *set; };
struct c2_list_cell { c2_list_cell *next; c2_list_cell_u04 u04; };
union c2_tuple_u14 { void *arg; c2_list_cell *scope_locals; c2_block *block; c2_function *fn; c2_symbol *expr; c2_bitset *regs; };
struct c2_tuple_u20_intrinsic { unsigned short id; unsigned short arg; };
struct c2_cond_cell { c2_cond_cell *next; unsigned int op; unsigned char kind; unsigned char flags; unsigned short type; unsigned int cc; };
union c2_eh_state_u1c { c2_tuple *unwind_body; c2_cxx_try_block *try_block; };
struct c2_eh_state { c2_eh_state *hash_next; c2_eh_state *next; c2_eh_state *parent; c2_eh_state *origin; unsigned int flags; int state; int to_state; c2_eh_state_u1c u1c; c2_fe_symbol *funclet_label; unsigned int guard_bit; c2_symbol *guard_word; int refs; int walk_refs; c2_function *funclet; c2_eh_tuple_cell *return_branches; c2_symbol_cell *funclet_syms; unsigned int funclet_cls; };
struct c2_eh_op_construct { c2_tuple *dtor_body; c2_eh_state *object; unsigned int flags; unsigned int x0c; };
struct c2_eh_object_cell { c2_eh_object_cell *next; c2_eh_object_cell *prev; c2_eh_state *object; };
struct c2_eh_op_region { int count; c2_eh_object_cell *objects; unsigned int flags; c2_eh_tuple_cell *state_stores; };
union c2_tuple_u20 { unsigned char cc; c2_tuple_u20_intrinsic intrinsic; c2_cond_cell *cond_cells; c2_tuple *default_label; c2_eh_op *eh_op; c2_eh_op_construct *eh_construct; c2_eh_op_region *eh_region; c2_eh_op_region_end *eh_region_end; c2_eh_op_try *eh_try; c2_eh_op_state_store *eh_state_store; c2_seh_try_scope *seh_scope; c2_tuple *tuples; unsigned int visit_stamp; };
struct c2_tuple_u24_call { unsigned char conv; unsigned char x25; unsigned short x87_pops; };
struct c2_switch_case { c2_switch_case *next; unsigned int op; unsigned char kind; unsigned char flags; unsigned short type; int lo; int hi; c2_tuple *label; c2_tuple *owner; };
union c2_tuple_u24 { c2_tuple_u24_call call; c2_switch_case *cases; unsigned short intrinsic_flag; };
struct c2_tuple { c2_tuple *next; unsigned int op; unsigned char kind; unsigned char flags; unsigned short type; c2_tuple *prev; unsigned short line; unsigned char flags12; unsigned char flags13; c2_tuple_u14 u14; c2_operand *src; c2_operand *dst; c2_tuple_u20 u20; c2_tuple_u24 u24; unsigned int switch_flags; };
c2_operand *__fastcall fn_1071fd80 (c2_tuple *, c2_operand *);
void __fastcall fn_1071e145 (c2_tuple *);
unsigned int __fastcall fn_107036fc (c2_tuple *, c2_operand *);
unsigned int __fastcall fn_107020fe (c2_tuple *);

void __fastcall fn_1071fc05(c2_tuple *call)
{
    unsigned char uVar1;
    c2_operand *pcVar2;
    c2_tuple *t;
    unsigned int uVar3;
    c2_operand *op;

    fn_1071e145(call);
    pcVar2 = call->src->next;
    while (op = pcVar2, op != (c2_operand *)0x0) {
        uVar1 = op->kind;
        pcVar2 = op->next;
        if ((uVar1 != '\v') && (uVar1 != '\n') && ((op->flags & 0x20) == 0) && ((uVar1 != '\x01') || (op->sym->cls != '\x01'))) {
            t = op->sym->def;
            uVar3 = t->op;
            if ((uVar3 == 0x15a) || (uVar3 == 0x16a)) {
                if ((uVar1 == '\x01') && (op->u18.reg->cls == '\x01')) {
                    fn_1071fd80(call, op);
                } else {
                    fn_107036fc(call, op);
                    if ((t->op == 0x15a) && ((t->type & 0xf000) != 0x4000)) {
                        t->op = 0xd;
                    } else {
                        fn_107020fe(t);
                    }
                }
            } else if (uVar3 == 400) {
                fn_107020fe(t);
                fn_107036fc(call, op);
            }
        }
    }
    return;
}
