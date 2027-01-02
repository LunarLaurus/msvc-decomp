// 0x1073bf95 OPEN flags=/O2 /Gr /Ow size=256
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SchSchedGraph in the debug symbols of a later release of this program.
struct TUPLE { int unk0[2]; char unk8; unsigned char f9; };
struct ARC { ARC *next; int unk4[2]; struct NODE *fc; };
struct NODE { int unk0[3]; ARC *fc; int unk10[3]; TUPLE *f1c; short f20; short unk22; short f24; short unk26[9]; unsigned char unk38[2]; unsigned char f3a; };
struct GRAPH { NODE *first; NODE *last; };
extern int g_1079f238;
extern int g_1079f244;
extern NODE *g_1079f248[];
extern int g_1079f258;
extern int g_1079f25c;
extern int g_1079f260;
extern NODE *g_1079f264;
extern NODE *g_1079f26c;
extern int g_1079f274;
extern NODE *g_1079f278;
void fn_1073c095();
void fn_1073c14c(NODE *);
int fn_1073c17b(int, NODE *);
void fn_1073c66e(TUPLE *);
void fn_1073c69a(NODE *);
void fn_1073c707(NODE *);
void fn_1073c715();

void fn_1073bf95(GRAPH *graph)
{
    ARC *arc;
    NODE *node;
    int count;
    int i;

    g_1079f26c = graph->first;
    g_1079f260 = 0;
    g_1079f258 = 0;
    g_1079f264 = graph->last;
    g_1079f244 = 0;
    fn_1073c095();
    g_1079f25c = 0;
    g_1079f278 = 0;
    g_1079f274 = 0;
    g_1079f26c->f3a |= 4;
    for (arc = g_1079f26c->fc; arc; arc = arc->next) {
        if (--arc->fc->f20 == arc->fc->f24)
            fn_1073c14c(arc->fc);
    }
    for (g_1079f238 = 0; g_1079f278 && g_1079f278 != g_1079f264; g_1079f238++, fn_1073c715()) {
        count = fn_1073c17b(g_1079f238, g_1079f278);
        if (count > 1) {
            for (i = 0; i < count; i++)
                g_1079f248[i]->f1c->f9 &= ~4;
        }
        for (i = 0; i < count; i++) {
            node = g_1079f248[i];
            fn_1073c66e(node->f1c);
            fn_1073c69a(node);
            fn_1073c707(node);
        }
    }
}
