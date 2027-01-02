// 0x1073c17b OPEN flags=/O2 /Gr /Oa size=498
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SchSelectInstrs in the debug symbols of a later release of this program.
struct TUPLE { int unk0; int f4; };
struct EDGE { EDGE *next; EDGE *f4; struct NODE *f8; NODE *fc; int unk10; unsigned short f14; };
struct NODE { int unk0[2]; EDGE *f8; EDGE *fc; NODE *f10; int unk14[2]; TUPLE *f1c; unsigned short f20; unsigned short f22; unsigned short f24; short unk26; int unk28[2]; unsigned f30; char unk34[5]; unsigned char f39a : 3; unsigned char unk39 : 5; unsigned char unk3a : 2; unsigned char f3a : 1; };
struct SLOT { int f0; int unk4[2]; };
extern NODE *g_1079f278, *g_1079f27c, *g_1079f264, *g_1079f244;
extern NODE *g_1079f248[];
extern short g_10799250;
extern short (__fastcall *g_10799214)(NODE *, NODE **, int);
extern int g_107ac0b0;
extern SLOT g_107991d8[];
void fn_1073c36d(NODE *, unsigned);
void fn_1073c3a0();
int fn_1073c4ad(NODE *, unsigned);
int fn_1073c505(NODE *, unsigned, NODE *, NODE *);
void fn_1073c543(NODE *);
void fn_1074dae2(EDGE *);
EDGE *fn_1073cb33(NODE *, NODE *);
void fn_1073c10c(EDGE *);

int fn_1073c17b(unsigned cycle)
{
    int count;
    int slot;
    int delay;
    unsigned ready;
    NODE *node;
    EDGE *edge;
    EDGE *next;

    fn_1073c36d(g_1079f278, cycle);
    fn_1073c3a0();
    for (count = 0; count < g_10799250; count++) {
        for (node = g_1079f278; node; node = node->f10) {
            if (node == g_1079f264)
                return count;
            slot = g_10799214(node, g_1079f248, count);
            if (slot < 0 || fn_1073c4ad(node, cycle))
                continue;
            if (g_107ac0b0 && fn_1073c505(node, cycle, g_1079f278, g_1079f27c))
                continue;
            delay = g_107991d8[slot].f0 > 0 ? g_107991d8[slot].f0 : 0;
            if (node->f30 <= cycle + delay)
                break;
        }
        if (!node)
            break;
        fn_1073c543(node);
        g_1079f248[count] = node;
        node->f39a = slot;
        node->f3a = 1;
        if (node->f20 > 0) {
            for (edge = node->f8; edge; edge = next) {
                next = edge->f4;
                if (!(edge->f8->f3a)) {
                    fn_1074dae2(edge);
                    if (!node->f20)
                        break;
                }
            }
        } else if (g_1079f244 && g_1079f244->f1c->f4 == 0x12) {
            edge = fn_1073cb33(g_1079f244, node);
            if (edge) {
                g_1079f244->f22++;
                node->f20++;
                node->f24++;
                fn_1074dae2(edge);
            }
        }
        for (edge = node->fc; edge; edge = edge->next) {
            ready = edge->f14 + delay + cycle;
            if (ready > edge->fc->f30)
                edge->fc->f30 = ready;
            fn_1073c10c(edge);
        }
        g_1079f244 = node;
    }
    return count;
}
