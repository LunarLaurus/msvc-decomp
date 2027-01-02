// 0x10715308 OPEN flags=/O2 /Gr /Ow size=229
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SpillObvious in the debug symbols of a later release of this program.
struct TUPLE { int unk0; int f4; };
struct WEB { int unk0[9]; int f24; int unk28[4]; TUPLE *f38; int f3c; };
struct SET { int f0; };
extern SET *g_107ae0ac;
int fn_1070233f(SET *);
WEB *fn_10715074(int);
void fn_10715583(int, WEB *);
SET *fn_1070189b(int);
void fn_107018fc(SET *, int);
SET *fn_107153ed(WEB *, int, SET *);
void fn_10702b18(SET *, SET *);
void fn_1070285f(SET *);
void fn_10716d02(int, int);

void fn_10715308(int graph, int stack, SET *set, SET *other)
{
    SET *spilled = 0;
    WEB *web;
    int i;

    for (i = fn_1070233f(set); i != -1; i = fn_1070233f(0)) {
        web = fn_10715074(i);
        if (web->f24 < 2 && (web->f3c <= 0 || web->f38 && web->f38->f4 != 0x163)) {
            fn_10715583(graph, web);
            if (!spilled)
                spilled = fn_1070189b(6);
            fn_107018fc(spilled, i);
        } else if (web->f24 == 2)
            spilled = fn_107153ed(web, i, spilled);
    }
    if (spilled) {
        fn_10702b18(set, spilled);
        if (other)
            fn_10702b18(other, spilled);
        else if (g_107ae0ac) {
            fn_10702b18(g_107ae0ac, spilled);
            if (!g_107ae0ac->f0) {
                fn_1070285f(g_107ae0ac);
                g_107ae0ac = 0;
            }
        }
        fn_1070285f(spilled);
        fn_10716d02(graph, stack);
    }
}
