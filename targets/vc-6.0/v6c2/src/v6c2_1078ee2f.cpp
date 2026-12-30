// 0x1078ee2f OPEN flags=/O2 /Gr /Ow size=264
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c2_alias_sym_info;
struct c2_bitset;
struct c2_bitvec;
struct c2_block;
union c2_block_slot;
union c2_block_u58;
struct c2_cond_cell;
struct c2_copy_link;
struct c2_cse_expr;
struct c2_edge;
union c2_eh_op;
struct c2_eh_op_construct;
struct c2_eh_op_region;
struct c2_eh_op_region_end;
struct c2_eh_op_state_store;
struct c2_eh_op_try;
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
struct c2_loop;
struct c2_operand;
struct c2_ra_candidate;
union c2_ra_candidate_u0c;
union c2_ra_candidate_u10;
struct c2_ra_web_cell;
struct c2_register_preference;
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
struct c2_x87_block_stack;
struct c2_edge { c2_edge *next_succ; c2_edge *next_pred; c2_block *from; c2_block *to; unsigned int flags; };
union c2_fe_symbol_u32 { c2_tuple *label_tuple; c2_init *inits; c2_fe_symbol *next_section; };
union c2_fe_symbol_u3e { unsigned int label_flags; unsigned int section_align; c2_fe_symbol *alias_base; unsigned short alias_class; };
union c2_fe_symbol_u44 { unsigned char section_class; unsigned short length; };
struct c2_fe_symbol_u4a_function { unsigned char cor_type; c2_fe_symbol *x4b; unsigned int exp_offset; };
struct c2_fe_symbol_u4a_section { c2_fe_symbol *comdat_base; unsigned int section_number; unsigned char comdat_kind; };
union c2_fe_symbol_u4a { c2_fe_symbol_u4a_function function; c2_fe_symbol_u4a_section section; };
struct c2_fe_symbol { c2_fe_symbol *next; unsigned char cls; unsigned char x05; unsigned char x06; unsigned char x07; c2_symbol *storage_sym; int offset; unsigned int size; unsigned int attrs; char *name; unsigned int coff_symbol; c2_fe_symbol *last_referrer; unsigned int section_id; unsigned int id; unsigned int cv_type_index; char role; unsigned char flags31; c2_fe_symbol_u32 u32; unsigned int storage; int refcount; c2_fe_symbol_u3e u3e; unsigned char level; unsigned char combine; c2_fe_symbol_u44 u44; unsigned int coff_section; c2_fe_symbol_u4a u4a; unsigned int sym_offset; c2_incr_function_record *incr; unsigned int frame_size; unsigned int code_size; unsigned int dbg_start; unsigned int dbg_end; short formal_count; unsigned short inline_size; c2_fe_symbol *next_function; unsigned int fn_flags; unsigned int x77; };
union c2_symbol_u18 { c2_cse_expr *expr; c2_function *inline_callee; };
union c2_symbol_u28 { c2_symbol *free_next; int frame_home; c2_operand *const_operand; unsigned short hw_reg; };
union c2_live_range_u14 { c2_live_range *queue_next; c2_tuple *last_use; };
union c2_live_range_u38 { c2_tuple *def; c2_list_cell *x87_defs; };
struct c2_live_range { c2_symbol *sym; unsigned char kind; unsigned char flags5; unsigned char flags6; unsigned char flags7; c2_live_range *self; int priority; c2_symbol *colour; c2_live_range_u14 u14; c2_live_range *queue_prev; unsigned int id; c2_bitset *allowed; int refcount; c2_block *first_block; c2_live_range *hash_next; c2_block *last_block; c2_register_preference *prefs; c2_live_range_u38 u38; int weight; unsigned int tie; };
union c2_ra_candidate_u0c { c2_ra_web_cell *webs; c2_live_range *range; };
union c2_ra_candidate_u10 { c2_tuple *last_def; c2_symbol *prev_open; };
struct c2_ra_candidate { unsigned int id; c2_bitset *part_ids; int defs; c2_ra_candidate_u0c u0c; c2_ra_candidate_u10 u10; unsigned int web; };
struct c2_symbol_u30_globopt { unsigned char live; unsigned char killed; unsigned short marks; };
struct c2_symbol_u30_sizeopt { unsigned char x30; unsigned char known_zero_bits; unsigned char width_facts; unsigned char x33; };
union c2_symbol_u30 { c2_symbol *order_prev; c2_ra_candidate *ra; c2_alias_sym_info *alias_info; c2_symbol_cell *members; unsigned int local_number; c2_symbol_u30_globopt globopt; c2_symbol_u30_sizeopt sizeopt; };
union c2_symbol_u34 { int refs; c2_copy_link *source_links; c2_operand *lcse_values; c2_bitvec *class_syms; c2_symbol *parent; };
union c2_symbol_u38 { int index; c2_copy_link *copy_links; };
struct c2_symbol { c2_fe_symbol *fe; unsigned char cls; unsigned char flags5; unsigned char flags6; unsigned char flags7; c2_symbol *storage; c2_symbol *part_next; unsigned short type; unsigned short x12; c2_tuple *def; c2_symbol_u18 u18; unsigned int id; int size; int offset; c2_symbol_u28 u28; c2_symbol *order_next; c2_symbol_u30 u30; c2_symbol_u34 u34; c2_symbol_u38 u38; c2_symbol_cell *copy_equivs; c2_bitset *dependents; c2_bitset *kills; unsigned int visit_stamp; c2_list_cell *defs; c2_list_cell *uses; };
union c2_tuple_u14 { void *arg; c2_list_cell *scope_locals; c2_block *block; c2_function *fn; c2_symbol *expr; c2_bitset *regs; };
struct c2_tuple_u20_intrinsic { unsigned short id; unsigned short arg; };
union c2_tuple_u20 { unsigned char cc; c2_tuple_u20_intrinsic intrinsic; c2_cond_cell *cond_cells; c2_tuple *default_label; c2_eh_op *eh_op; c2_eh_op_construct *eh_construct; c2_eh_op_region *eh_region; c2_eh_op_region_end *eh_region_end; c2_eh_op_try *eh_try; c2_eh_op_state_store *eh_state_store; c2_seh_try_scope *seh_scope; c2_tuple *tuples; unsigned int visit_stamp; };
struct c2_tuple_u24_call { unsigned char conv; unsigned char x25; unsigned short x87_pops; };
union c2_tuple_u24 { c2_tuple_u24_call call; c2_switch_case *cases; unsigned short intrinsic_flag; };
struct c2_tuple { c2_tuple *next; unsigned int op; unsigned char kind; unsigned char flags; unsigned short type; c2_tuple *prev; unsigned short line; unsigned char flags12; unsigned char flags13; c2_tuple_u14 u14; c2_operand *src; c2_operand *dst; c2_tuple_u20 u20; c2_tuple_u24 u24; unsigned int switch_flags; };
union c2_block_slot { c2_bitset *set; c2_split_uf_cell *split_cell; c2_block *block; };
union c2_block_u58 { c2_x87_block_stack *x87_stack; c2_bitset *set; };
struct c2_block { c2_block *next; c2_block *prev; c2_edge *preds; c2_edge *succs; c2_block *rpo_prev; c2_block *rpo_next; unsigned int flags; c2_tuple *head; c2_tuple *end; c2_bitset *set24; c2_bitset *set28; c2_bitset *de; c2_bitset *ue; c2_bitset *kill; c2_block_slot avail_in; c2_block_slot avail_out; c2_bitset *live_in; c2_bitset *live_out; c2_bitset *live; c2_bitset *set4c; c2_bitset *set50; c2_bitset *set54; c2_block_u58 u58; c2_bitset *set5c; c2_bitvec *dominators; unsigned int x64; c2_loop *loop; short rpo; short loop_depth; short eh_state; unsigned short x72; unsigned int x74; unsigned int x78; };
void __fastcall fn_107023f9(c2_bitset *, unsigned int);
unsigned int __fastcall fn_10702317(c2_bitset *, unsigned int);
int __fastcall fn_1078ef37(c2_block *, c2_live_range *);
void __fastcall fn_1078ef7b(c2_block *, c2_live_range *);

void __fastcall fn_1078ee2f(c2_live_range *lr)
{
    c2_block *v2;
    int v1;
    c2_block *v0;
    int n;
    c2_edge *pcVar1;
    c2_block *pcVar2;
    c2_edge *pcVar3;
    int iVar6;
    c2_block *local_8 = lr->last_block;

    for (n = lr->id; local_8 != lr->first_block; local_8 = local_8->prev) {
        if (((v1 = fn_10702317(local_8->live_out, n)) == 0) && (v1 = fn_10702317(local_8->live_in, n), v1 != 0) && (iVar6 = fn_1078ef37(local_8, lr), iVar6 == 0)) {
            fn_107023f9(local_8->live_in, n);
            for (fn_107023f9(local_8->live, n), pcVar1 = local_8->preds; pcVar1 != (c2_edge *)0x0; pcVar1 = pcVar1->next_pred) {
                if (fn_10702317((v0 = pcVar1->from)->live_out, n) != 0) {
                    for (pcVar3 = v0->succs; pcVar3 != (c2_edge *)0x0; pcVar3 = pcVar3->next_succ) {
                        if (fn_10702317(pcVar3->to->live_in, n) != 0) {
                            if (pcVar3 != (c2_edge *)0x0) {
                                goto LAB_1078eef4;
                            }
                            break;
                        }
                    }
                    fn_107023f9(v0->live_out, n);
                    fn_1078ef7b(v0, lr);
                }
LAB_1078eef4:
                ;
            }
        }
    }
    pcVar2 = lr->last_block;
    v2 = lr->first_block;
    while ((pcVar2 != v2) && (v1 = fn_10702317(pcVar2->live, n), v1 == 0)) {
        pcVar2 = pcVar2->prev;
    }
    lr->last_block = pcVar2;
}
