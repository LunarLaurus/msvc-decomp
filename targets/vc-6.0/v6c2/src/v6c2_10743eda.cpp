// 0x10743eda OPEN flags=/O2 /Gr /Ow size=108
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Loop;
struct Block;
struct Arc { Arc *next; Arc *prev; Block *src; Block *dst; };
struct Block { Block *next; Block *prev; Arc *preds; Arc *succs; int unk10[22]; Loop *loop; short unk6c; short depth; };
struct Exit { Block *block; Exit *next; int unk8; };
struct Loop { Loop *next; Loop *inner; Loop *parent; int unkc; int unk10; Block *head; Block *tail; int unk1c; Exit *exits; };
int __fastcall fn_10743b8c(Loop *, Loop *);
void *__fastcall fn_10701011(int, int);

void fn_10743eda(Loop *l, int unused, int depth)
{
    Block *b;
    Arc *a;
    Exit *x;

    if (l) {
        for (b = l->head; b != l->tail->next; b = b->next) {
            if (b->loop == l) {
                b->depth = depth;
            }
            for (a = b->succs; a; a = a->next) {
                if (!fn_10743b8c(a->dst->loop, l)) {
                    x = (Exit *)fn_10701011(0xc, 0xc);
                    x->block = b;
                    x->next = l->exits;
                    l->exits = x;
                    break;
                }
            }
        }
    }
}
