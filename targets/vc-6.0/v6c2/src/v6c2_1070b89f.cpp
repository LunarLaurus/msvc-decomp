// 0x1070b89f OPEN flags=/O2 /Gr /Ow size=128
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SymGarbageCollection in the debug symbols of a later release of this program.
struct SYM { int unk0; unsigned char f4; char unk5; unsigned char f6; char unk7; SYM *f8; SYM *fc; int unk10[17]; };
struct POOL { POOL *next; SYM *free; SYM *end; SYM syms[1]; };
struct BLOCK { int unk0[7]; int f1c; };
struct FUNC { int unk0[2]; BLOCK **f8; };
extern POOL *g_1079bc50;
void fn_1070b91f(int);
void fn_1070596a(SYM *);

int fn_1070b89f(FUNC *func)
{
    POOL *pool;
    SYM *sym;
    SYM *s;
    int used;
    int count = 0;

    fn_1070b91f((*func->f8)->f1c);
    for (pool = g_1079bc50; pool; pool = pool->next) {
        for (sym = pool->syms; sym < pool->free; sym++) {
            if (sym->f4 == 16)
                continue;
            if (sym->f4 == 3 && sym->f8 == sym) {
                used = 0;
                for (s = sym; s; s = s->fc) {
                    if (s->f6 & 2) {
                        s->f6 &= ~2;
                        used = 1;
                    }
                }
                if (!used) {
                    count++;
                    fn_1070596a(sym);
                }
            }
        }
    }
    return count;
}
