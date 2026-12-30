// 0x0041f58c OPEN flags=/O2 /Gr /Ow size=16
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Sym { int unk0[10]; int f28; };
struct Cell { Cell *next; Sym *sym; };
extern int g_00497da4;
int __fastcall fn_00486b1d(int);
void __fastcall fn_0048a157(int);

void fn_0041f58c(Cell *l)
{
    Cell *p;

    if (g_00497da4) {
        for (p = l; p; p = p->next) {
            fn_0048a157(fn_00486b1d(p->sym->f28));
        }
    }
}
