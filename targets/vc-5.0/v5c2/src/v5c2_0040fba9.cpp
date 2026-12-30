// 0x0040fba9 OPEN flags=/O2 /Gr /Ow size=81
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Pref { Pref *next; void *reg; int count; };
struct Range { int unk0[4]; unsigned int f10; int unk14[8]; Pref *prefs; };
void *__fastcall fn_00401000(int, int);

void fn_0040fba9(Range *g, void *reg)
{
    Pref *p;
    Pref *v0;

    if (!g->f10) {
        v0 = g->prefs;
        for (p = g->prefs; p; p = p->next) {
            if (p->reg == reg) {
                break;
            }
        }
        if (p) {
            p->count++;
        } else {
            p = (Pref *)fn_00401000(4, 0xc);
            p->reg = reg;
            p->count = 1;
            p->next = v0;
            g->prefs = p;
        }
    }
}
