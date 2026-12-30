// 0x10743be0 OPEN flags=/O2 /Gr /Ow size=46
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c2_bitset;
struct c2_bitvec;
struct c2_block;
union c2_block_slot;
union c2_block_u58;
struct c2_edge;
struct c2_loop;
struct c2_split_uf_cell;
struct c2_tuple;
struct c2_x87_block_stack;
struct c2_edge { c2_edge *next_succ; c2_edge *next_pred; c2_block *from; c2_block *to; unsigned int flags; };
union c2_block_slot { c2_bitset *set; c2_split_uf_cell *split_cell; c2_block *block; };
union c2_block_u58 { c2_x87_block_stack *x87_stack; c2_bitset *set; };
struct c2_block { c2_block *next; c2_block *prev; c2_edge *preds; c2_edge *succs; c2_block *rpo_prev; c2_block *rpo_next; unsigned int flags; c2_tuple *head; c2_tuple *end; c2_bitset *set24; c2_bitset *set28; c2_bitset *de; c2_bitset *ue; c2_bitset *kill; c2_block_slot avail_in; c2_block_slot avail_out; c2_bitset *live_in; c2_bitset *live_out; c2_bitset *live; c2_bitset *set4c; c2_bitset *set50; c2_bitset *set54; c2_block_u58 u58; c2_bitset *set5c; c2_bitvec *dominators; unsigned int x64; c2_loop *loop; short rpo; short loop_depth; short eh_state; unsigned short x72; unsigned int x74; unsigned int x78; };

c2_block *__fastcall fn_10743be0(c2_block *b)
{
    short sVar1;
    c2_block *pcVar2;
    c2_edge *pcVar3;

    pcVar3 = b->succs;
    pcVar2 = (c2_block *)0x0;
    if (pcVar3 != (c2_edge *)0x0) {
        do {
            sVar1 = pcVar3->to->rpo;
            if ((sVar1 <= b->rpo) && ((pcVar2 == (c2_block *)0x0) || (sVar1 < pcVar2->rpo))) {
                pcVar2 = pcVar3->to;
            }
            pcVar3 = pcVar3->next_succ;
        } while (pcVar3 != (c2_edge *)0x0);
    }
    return pcVar2;
}
