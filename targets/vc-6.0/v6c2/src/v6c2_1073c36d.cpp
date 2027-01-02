// 0x1073c36d OPEN flags=/O2 /Gr /Oa size=51
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SchmdComputeDynamicPriority in the debug symbols of a later release of this program.
struct EDGE { EDGE *next; int unk4[2]; struct NODE *fc; int unk10; short f14; };
struct NODE { int unk0[3]; EDGE *fc; NODE *f10; int unk14[2]; int f1c; short f20; short unk22; int unk24; int f28; int f2c; unsigned f30; };
struct UNIT { int f0; int unk4[2]; };
struct MODEL { int unk0[2]; short f8; };
extern MODEL *g_10799204;
extern short g_10799218;
extern short g_10799224;
extern short g_107991c8;
extern short g_1079927c;
extern UNIT g_107991d8[];
extern int g_1079f270;
int fn_1073c59c(NODE *, NODE *);
int fn_1073bf85(int, int);

void fn_1073c36d(NODE *list, unsigned cycle)
{
    NODE *node;
    NODE *other;
    EDGE *edge;
    int count;
    int i;

    if (!list || !list->f10)
        return;
    if (!g_1079f270 && g_10799204->f8 < 0)
        return;
    if (g_10799218 == 3 && !g_1079f270)
        return;
    if (g_1079f270) {
        count = g_107991c8 + g_1079927c;
        if (count >= 8 && list->f2c) {
            for (node = list; node; node = node->f10) {
                if (node->f1c) {
                    node->f2c = 0;
                    node->f30 = cycle;
                }
            }
            for (i = 0; i < g_10799224; i++)
                g_107991d8[i].f0 = 0;
        } else if (!list->f2c && g_107991c8 + 2 < 8) {
            for (node = list; node; node = node->f10) {
                if (node->f1c)
                    node->f2c = node->f28;
            }
        }
        return;
    }
    for (node = list; node; node = node->f10) {
        if (!node->f1c)
            continue;
        node->f2c = node->f28;
        if (node->f30 > cycle)
            continue;
        for (other = list; other; other = other->f10) {
            if (other->f1c && other->f30 <= cycle && node != other && fn_1073c59c(node, other))
                goto found;
        }
        for (edge = node->fc; edge; edge = edge->next) {
            other = edge->fc;
            if (other->f20 == 1 && edge->f14 == 0 && other->f30 <= cycle && fn_1073c59c(node, other))
                goto found;
        }
        continue;
found:
        node->f2c = node->f28 + fn_1073bf85(1, g_10799204->f8);
    }
}
