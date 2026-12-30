// 0x004558ac OPEN flags=/O2 /Gr /Ow size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c2_bitset;
struct c2_block;
struct c2_list_cell;
struct c2_live_range;
union c2_live_range_u14;
union c2_live_range_u38;
struct c2_loop;
struct c2_operand;
union c2_operand_u18;
struct c2_register_preference;
struct c2_symbol;
struct c2_tuple;
union c2_live_range_u14 { c2_live_range *queue_next; c2_tuple *last_use; };
union c2_live_range_u38 { c2_tuple *def; c2_list_cell *x87_defs; };
struct c2_live_range { c2_symbol *sym; unsigned char kind; unsigned char flags5; unsigned char flags6; unsigned char flags7; c2_live_range *self; int priority; c2_symbol *colour; c2_live_range_u14 u14; c2_live_range *queue_prev; unsigned int id; c2_bitset *allowed; int refcount; c2_block *first_block; c2_live_range *hash_next; c2_block *last_block; c2_register_preference *prefs; c2_live_range_u38 u38; int weight; unsigned int tie; };
union c2_operand_u18 { c2_symbol *reg; c2_live_range *range; unsigned int lo; c2_operand *children; };
struct c2_operand { c2_operand *next; unsigned int op; unsigned char kind; unsigned char flags9; unsigned short type; unsigned int rank; unsigned char flags; unsigned char flags11; unsigned short x12; c2_symbol *sym; c2_operand_u18 u18; unsigned int tag; c2_symbol *base_sym; int disp; c2_operand *base; c2_operand *index; };
extern c2_symbol *g_0049744c;
c2_operand *__fastcall fn_0045074c (unsigned short, unsigned int, c2_operand *, c2_operand *);
void __fastcall fn_00455920 (c2_operand *, c2_loop *);

c2_operand *__fastcall fn_004558ac(unsigned short type, int op, int a, int b, c2_loop *loop)
{
    c2_operand *op_00;

    op_00 = fn_0045074c(type, op, (c2_operand *)a, (c2_operand *)b);
    if (op_00->sym != g_0049744c) {
        fn_00455920(op_00, loop);
    }
    return op_00;
}
