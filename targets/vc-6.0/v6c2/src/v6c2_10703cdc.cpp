// 0x10703cdc OPEN flags=/O2 /Gr /Ow size=52
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Node;
struct Edge { Edge *next_succ; Edge *next_pred; Node *src; Node *dst; };
struct Node { Node *next; Node *prev; Edge *preds; Edge *succs; };
struct Graph { int unk0[8]; Edge *edge_free; };

void fn_10703cdc(Graph *g, Edge *e)
{
    Edge **qq;
    Edge **pp = &e->src->succs;

    while ((*pp != 0) && (*pp != e)) {
        pp = &(*pp)->next_succ;
    }
    *pp = e->next_succ;
    qq = &e->dst->preds;
    while ((*qq != 0) && (*qq != e)) {
        qq = &(*qq)->next_pred;
    }
    *qq = e->next_pred;
    e->next_succ = g->edge_free;
    g->edge_free = e;
}
