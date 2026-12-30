// 0x107438c2 OPEN flags=/O2 /Gr /Ow size=186
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct T;
struct Sym { int unk0; int unk4; int base; int unkc; unsigned short type; short unk12; T *def; };
struct T { T *next; int op; unsigned char kind; char unk9; unsigned short type; int unkc; int unk10; Sym *sym; T *src; T *dst; int unk20; int disp; T *mem_base; };
T *__fastcall fn_10701ed1(T *);
Sym *__fastcall fn_10705656(Sym *, unsigned short, int, int);
int __fastcall fn_107034d4(T *);
int __fastcall fn_1074397c(T *);
T *__fastcall fn_10743790(Sym *, T **, T **);
T *__fastcall fn_10701676(int, unsigned short, int, int, T *, int, T *);
T *__fastcall fn_1070bd5f(unsigned short);
T *__fastcall fn_10701dd3(int, unsigned short, T *, T *, int, int);
int __fastcall fn_1077f479(T *, T *);
void __fastcall fn_10702c7b(T *, T *, T *);
void __fastcall fn_10702130(T *, T *, T *);

T *fn_107438c2(T *leaf, T *user, T **first, T **last)
{
    T *r;
    T *sl;
    T *d;
    T *tl;
    T *ins;
    short ty;

    sl = leaf->kind == 6 ? leaf->mem_base : leaf;
    if (!fn_107034d4(leaf) && !fn_1074397c(leaf)) {
        r = fn_10743790(sl->sym, first, last);
        if (leaf->kind == 6) {
            r = fn_10701676(leaf->op, leaf->type, 0, 0, r, 0, leaf->dst);
        }
        return r;
    }
    d = sl->sym->def->dst;
    ty = d->type;
    *last = ins = fn_10701dd3(0x15b, ty, tl = fn_1070bd5f(ty), d, 0, 0);
    *first = ins;
    if (leaf->kind == 6) {
        r = fn_10701676(leaf->op, leaf->type, 0, 0, tl, 0, leaf->dst);
        if (user) {
            if (fn_1077f479(user, leaf)) {
                fn_10702c7b(user, leaf, r);
            } else {
                fn_10702130(user, leaf, r);
            }
            r = fn_10701ed1(r);
        }
        return r;
    }
    r = fn_10701ed1(tl);
    r->type = leaf->type;
    return r;
}
