// 0x10740dfa OPEN flags=/O2 /Gr /Ow size=16
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Sym { int unk0[10]; int f28; };
struct Cell { Cell *next; Sym *sym; };
extern int g_1079d724;
int __fastcall fn_10783ec5(int);
void __fastcall fn_1078d984(int);

void fn_10740dfa(Cell *l)
{
    Cell *p;

    if (g_1079d724) {
        for (p = l; p; p = p->next) {
            fn_1078d984(fn_10783ec5(p->sym->f28));
        }
    }
}
