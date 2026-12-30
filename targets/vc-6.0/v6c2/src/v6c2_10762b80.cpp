// 0x10762b80 MATCH flags=/O2 /Gr /Ow size=40
struct c2_bitset;
struct c2_bitvec;
struct c2_block;
union c2_block_slot;
union c2_block_u58;
struct c2_cond_cell;
struct c2_edge;
union c2_eh_op;
struct c2_eh_op_construct;
struct c2_eh_op_region;
struct c2_eh_op_region_end;
struct c2_eh_op_state_store;
struct c2_eh_op_try;
struct c2_function;
struct c2_list_cell;
struct c2_loop;
struct c2_operand;
struct c2_seh_try_scope;
struct c2_split_uf_cell;
struct c2_switch_case;
struct c2_symbol;
struct c2_tuple;
union c2_tuple_u14;
union c2_tuple_u20;
struct c2_tuple_u20_intrinsic;
union c2_tuple_u24;
struct c2_tuple_u24_call;
struct c2_x87_block_stack;
union c2_block_slot { c2_bitset *set; c2_split_uf_cell *split_cell; c2_block *block; };
union c2_block_u58 { c2_x87_block_stack *x87_stack; c2_bitset *set; };
struct c2_block { c2_block *next; c2_block *prev; c2_edge *preds; c2_edge *succs; c2_block *rpo_prev; c2_block *rpo_next; unsigned int flags; c2_tuple *head; c2_tuple *end; c2_bitset *set24; c2_bitset *set28; c2_bitset *de; c2_bitset *ue; c2_bitset *kill; c2_block_slot avail_in; c2_block_slot avail_out; c2_bitset *live_in; c2_bitset *live_out; c2_bitset *live; c2_bitset *set4c; c2_bitset *set50; c2_bitset *set54; c2_block_u58 u58; c2_bitset *set5c; c2_bitvec *dominators; unsigned int x64; c2_loop *loop; short rpo; short loop_depth; short eh_state; unsigned short x72; unsigned int x74; unsigned int x78; };
union c2_tuple_u14 { void *arg; c2_list_cell *scope_locals; c2_block *block; c2_function *fn; c2_symbol *expr; c2_bitset *regs; };
struct c2_tuple_u20_intrinsic { unsigned short id; unsigned short arg; };
union c2_tuple_u20 { unsigned char cc; c2_tuple_u20_intrinsic intrinsic; c2_cond_cell *cond_cells; c2_tuple *default_label; c2_eh_op *eh_op; c2_eh_op_construct *eh_construct; c2_eh_op_region *eh_region; c2_eh_op_region_end *eh_region_end; c2_eh_op_try *eh_try; c2_eh_op_state_store *eh_state_store; c2_seh_try_scope *seh_scope; c2_tuple *tuples; unsigned int visit_stamp; };
struct c2_tuple_u24_call { unsigned char conv; unsigned char x25; unsigned short x87_pops; };
union c2_tuple_u24 { c2_tuple_u24_call call; c2_switch_case *cases; unsigned short intrinsic_flag; };
struct c2_tuple { c2_tuple *next; unsigned int op; unsigned char kind; unsigned char flags; unsigned short type; c2_tuple *prev; unsigned short line; unsigned char flags12; unsigned char flags13; c2_tuple_u14 u14; c2_operand *src; c2_operand *dst; c2_tuple_u20 u20; c2_tuple_u24 u24; unsigned int switch_flags; };
c2_tuple *__fastcall fn_1070b48d(c2_operand * *, unsigned short, c2_tuple * *);

c2_operand *__fastcall fn_10762b80(unsigned short type, c2_operand *v, c2_tuple *at)
{
    at = at->prev;
    fn_1070b48d((c2_operand **)&v, type, (c2_tuple **)&at);
    return v;
}
