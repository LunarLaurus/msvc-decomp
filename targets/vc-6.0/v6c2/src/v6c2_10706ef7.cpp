// 0x10706ef7 OPEN flags=/O2 /Gr /Ow size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c2_bitset;
struct c2_bitvec;
struct c2_block;
union c2_block_slot;
union c2_block_u58;
struct c2_cfg;
struct c2_cond_cell;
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
struct c2_function;
struct c2_list_cell;
struct c2_live_range;
union c2_live_range_u14;
union c2_live_range_u38;
struct c2_loop;
struct c2_loop_exit;
union c2_loop_u30;
struct c2_operand;
union c2_operand_u18;
struct c2_register_preference;
struct c2_scope_table;
struct c2_seh_symbol_cell;
struct c2_seh_try_scope;
struct c2_split_uf_cell;
struct c2_switch_case;
struct c2_symbol;
struct c2_symbol_cell;
struct c2_tuple;
union c2_tuple_u14;
union c2_tuple_u20;
struct c2_tuple_u20_intrinsic;
union c2_tuple_u24;
struct c2_tuple_u24_call;
struct c2_warning_state;
struct c2_x87_block_stack;
struct c2_edge { c2_edge *next_succ; c2_edge *next_pred; c2_block *from; c2_block *to; unsigned int flags; };
union c2_block_slot { c2_bitset *set; c2_split_uf_cell *split_cell; c2_block *block; };
union c2_block_u58 { c2_x87_block_stack *x87_stack; c2_bitset *set; };
union c2_live_range_u14 { c2_live_range *queue_next; c2_tuple *last_use; };
union c2_live_range_u38 { c2_tuple *def; c2_list_cell *x87_defs; };
struct c2_live_range { c2_symbol *sym; unsigned char kind; unsigned char flags5; unsigned char flags6; unsigned char flags7; c2_live_range *self; int priority; c2_symbol *colour; c2_live_range_u14 u14; c2_live_range *queue_prev; unsigned int id; c2_bitset *allowed; int refcount; c2_block *first_block; c2_live_range *hash_next; c2_block *last_block; c2_register_preference *prefs; c2_live_range_u38 u38; int weight; unsigned int tie; };
union c2_operand_u18 { c2_symbol *reg; c2_live_range *range; unsigned int lo; c2_operand *children; };
struct c2_operand { c2_operand *next; unsigned int op; unsigned char kind; unsigned char flags9; unsigned short type; unsigned int rank; unsigned char flags; unsigned char flags11; unsigned short x12; c2_symbol *sym; c2_operand_u18 u18; unsigned int tag; c2_symbol *base_sym; int disp; c2_operand *base; c2_operand *index; };
union c2_loop_u30 { c2_list_cell *iv_update_clones; c2_loop *fp_loop_next; };
struct c2_loop { c2_loop *next; c2_loop *inner; c2_loop *parent; c2_block *guard; c2_block *preheader; c2_block *first; c2_block *last; unsigned int x1c; c2_loop_exit *exits; unsigned int flags; c2_operand *trip_count; c2_tuple *exit_compare; c2_loop_u30 u30; c2_bitset *invariant_syms; c2_bitset *candidates; c2_list_cell *iv_preheader_inits; };
struct c2_block { c2_block *next; c2_block *prev; c2_edge *preds; c2_edge *succs; c2_block *rpo_prev; c2_block *rpo_next; unsigned int flags; c2_tuple *head; c2_tuple *end; c2_bitset *set24; c2_bitset *set28; c2_bitset *de; c2_bitset *ue; c2_bitset *kill; c2_block_slot avail_in; c2_block_slot avail_out; c2_bitset *live_in; c2_bitset *live_out; c2_bitset *live; c2_bitset *set4c; c2_bitset *set50; c2_bitset *set54; c2_block_u58 u58; c2_bitset *set5c; c2_bitvec *dominators; unsigned int x64; c2_loop *loop; short rpo; short loop_depth; short eh_state; unsigned short x72; unsigned int x74; unsigned int x78; };
struct c2_seh_try_scope { c2_seh_try_scope *next; unsigned int kind; unsigned int marker_op; int level; int nesting; int enclosing_level; int parent_level; c2_fe_symbol *handler_label; c2_fe_symbol *finally_resume_label; c2_fe_symbol *filter_label; c2_fe_symbol *continuation_label; c2_fe_symbol *body_end_label; c2_tuple *begin_tuple; c2_seh_symbol_cell **written_symbols; unsigned int flags; c2_fe_symbol *exception_info_local; unsigned int info_use; c2_eh_tuple_cell *finally_calls; c2_tuple *finally_ret; };
struct c2_function { c2_fe_symbol *fsym; c2_fe_symbol *struct_return; c2_cfg *cfg; c2_loop *loops; c2_scope_table *scope; c2_seh_try_scope *seh_try_scopes; unsigned int options; c2_warning_state *warning_states; c2_cv_scope *cv_scopes; unsigned int line_base; unsigned int x28; int callee_save_pushes; int funclet_refs; unsigned int flags; unsigned int x38; unsigned int x3c; };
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
struct c2_tuple { c2_tuple *next; unsigned int op; unsigned char kind; unsigned char flags_0 : 1; unsigned char flags_1 : 7; unsigned short type; c2_tuple *prev; unsigned short line; unsigned char flags12; unsigned char flags13; c2_tuple_u14 u14; c2_operand *src; c2_operand *dst; c2_tuple_u20 u20; c2_tuple_u24 u24; unsigned int switch_flags; };

c2_tuple *__fastcall fn_10706ef7(c2_tuple *t)
{
    c2_tuple *pcVar1 = t->prev;

    if (1) {
        do {
            if (pcVar1 == (c2_tuple *)0x0) {
                return (c2_tuple *)0x0;
            }
            if (pcVar1->flags_0 != 0) {
                break;
            }
            if (pcVar1->kind == '\x19') {
                return (c2_tuple *)0x0;
            }
            pcVar1 = pcVar1->prev;
        } while (1);
    }
    return pcVar1;
}
