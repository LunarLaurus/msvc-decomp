// 0x004440fe OPEN flags=/O2 /Gr /Ow size=282
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct T;
struct Sym { int unk0; int unk4; int base; int unkc; unsigned short type; short unk12; T *def; };
struct T { T *next; int op; unsigned char kind; char unk9; unsigned short type; int unkc; int unk10; Sym *sym; T *src; T *dst; int unk20; int disp; T *mem_base; };
T *__fastcall fn_004015d6(T *);
Sym *__fastcall fn_0040398b(Sym *, unsigned short, int, int);
void __fastcall fn_004022b4(T *, T *, T *);
void __fastcall fn_00409825(T *, T *);
void __fastcall fn_00444218(T *);
void __fastcall fn_00486b3c(void *, int);
extern char g_0049d930[];

T *fn_004440fe(Sym *s, T **first, T **last)
{
    Sym *v0;
    T *c;
    T *l;
    T *next;
    T *r;
    T *f2;
    T *l2;
    T *rr;

    *first = c = fn_004015d6(s->def);
    *last = c;
    for (l = c->src; l; l = next) {
        next = l->next;
        if (((1 << l->kind) & 6) && l->sym->def) {
            if (l->type != (r = fn_004440fe(l->sym, &f2, &l2))->type) {
                r->type = l->type;
                r->sym = fn_0040398b(r->sym, l->type, l->type & 0xfff, 0);
            }
            fn_004022b4(c, l, r);
            fn_00409825(l2, *first);
            *first = f2;
        }
    }
    rr = 0;
    for (l = c->dst; l; l = l->next) {
        if (((1 << l->kind) & 6) && l->sym->def) {
            v0 = l->sym;
            fn_00444218(l);
            l->sym->def = c;
            if (v0->base == s->base) {
                if ((rr = fn_004015d6(l))->type != s->type) {
                    rr->type = s->type;
                    rr->sym = fn_0040398b(rr->sym, s->type, s->type & 0xfff, 0);
                }
            }
        }
    }
    if (!rr) {
        fn_00486b3c(g_0049d930, 0xa5);
    }
    return rr;
}
