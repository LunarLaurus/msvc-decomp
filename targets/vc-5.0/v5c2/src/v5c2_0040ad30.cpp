// 0x0040ad30 OPEN flags=/O2 /Gr /Ow size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c2_bitset;
struct c2_block;
struct c2_cse_expr;
struct c2_list_cell;
struct c2_live_range;
union c2_live_range_u14;
union c2_live_range_u38;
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
struct c2_cse_expr { c2_cse_expr *next; unsigned int op; unsigned short type; unsigned short x0a; c2_operand *operands; c2_symbol *sym; };
c2_cse_expr *__fastcall fn_0040ad6a (unsigned int, unsigned int, unsigned short);
c2_cse_expr *__fastcall fn_0040ab00 (unsigned int, unsigned int, unsigned short);
unsigned int __fastcall fn_0040aa4f (int, unsigned short);

int __fastcall fn_0040ad30(unsigned int op, unsigned short type)
{
    unsigned int bucket;
    c2_cse_expr *pcVar1;

    bucket = fn_0040aa4f(op, type);
    pcVar1 = fn_0040ab00(bucket, op, type);
    if (pcVar1 == (c2_cse_expr *)0x0) {
        pcVar1 = fn_0040ad6a(bucket, op, type);
    }
    return (int)pcVar1->sym;
}
