// 0x1074b49f OPEN flags=/O2 /Gr /Ow size=149
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct T;
struct Sym { int unk0; int unk4; int base; int unkc; short type; short unk12; T *def; };
struct T { T *next; int op; unsigned char kind; char unk9; unsigned short type; int unkc; int unk10; Sym *sym; T *src; T *dst; int unk20; int disp; T *mem_base; };
T *__fastcall fn_10701ed1(T *);
Sym *__fastcall fn_10705656(Sym *, unsigned short, int, int);
Sym *__fastcall fn_10702a69(unsigned short);
T *__fastcall fn_10701c99(int, unsigned short, Sym *, T *);
T *__fastcall fn_10702c32(int, unsigned short, Sym *);

T *fn_1074b49f(T *leaf, int off, int mk)
{
    T *r;
    Sym *s;

    switch (leaf->kind) {
    case 1:
        return fn_10701c99(0x149, 0x1001, s = fn_10705656((mk == 0) || (leaf->sym->def == 0) ? leaf->sym : fn_10702a69(0x1004), 0x1001, 1, off), leaf->src);
    case 2:
        return fn_10702c32(leaf->op, 0x1001, fn_10705656(leaf->sym, 0x1001, 1, off));
    default:
        r = fn_10701ed1(leaf);
        r->type = 0x1001;
        r->disp += off;
        return r;
    }
}
