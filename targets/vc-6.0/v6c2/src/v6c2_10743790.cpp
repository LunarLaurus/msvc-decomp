// 0x10743790 OPEN flags=/O2 /Gr /Ow size=286
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct T;
struct Sym { int unk0; int unk4; int base; int unkc; unsigned short type; short unk12; T *def; };
struct T { T *next; int op; unsigned char kind; char unk9; unsigned short type; int unkc; int unk10; Sym *sym; T *src; T *dst; int unk20; int disp; T *mem_base; };
T *__fastcall fn_10701ed1(T *);
Sym *__fastcall fn_10705656(Sym *, unsigned short, int, int);
void __fastcall fn_10702130(T *, T *, T *);
void __fastcall fn_1070b315(T *, T *);
void __fastcall fn_107438ae(T *);
void __fastcall fn_1076a8ea(void *, int);
extern char g_107a9424[];

T *fn_10743790(Sym *s, T **first, T **last)
{
    Sym *v0;
    T *c;
    T *l;
    T *next;
    T *r;
    T *f2;
    T *l2;
    T *rr;

    *first = c = fn_10701ed1(s->def);
    *last = c;
    for (l = c->src; l; l = next) {
        next = l->next;
        if (((1 << l->kind) & 6) && l->sym->def) {
            if (l->type != (r = fn_10743790(l->sym, &f2, &l2))->type) {
                r->type = l->type;
                r->sym = fn_10705656(r->sym, l->type, l->type & 0xfff, 0);
            }
            fn_10702130(c, l, r);
            fn_1070b315(l2, *first);
            *first = f2;
        }
    }
    rr = 0;
    for (l = c->dst; l; l = l->next) {
        if (((1 << l->kind) & 6) && l->sym->def) {
            v0 = l->sym;
            fn_107438ae(l);
            l->sym->def = c;
            if (v0->base == s->base) {
                if ((rr = fn_10701ed1(l))->type != s->type) {
                    rr->type = s->type;
                    rr->sym = fn_10705656(rr->sym, s->type, s->type & 0xfff, 0);
                }
            }
        }
    }
    if (!rr) {
        fn_1076a8ea(g_107a9424, 0xa5);
    }
    return rr;
}
