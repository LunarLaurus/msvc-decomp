// 0x00449922 MATCH flags=/O2 /Oy /G5 /Oa /Gy size=61
struct OWL_NODE {
    struct OWL_NODE *next;
    unsigned int op;
    unsigned char kind;
    unsigned char flags09;
    unsigned short ty;
    struct OWL_NODE *prev0c;
    unsigned int f10;
    void *f14;
    void *f18;
    void *f1c;
    void *f20;
    struct OWL_NODE *f24;
};

extern OWL_NODE *__fastcall fn_004010da(unsigned char kind);
extern void __fastcall fn_0040d397(OWL_NODE *sym, OWL_NODE *n);

OWL_NODE *__fastcall MakeNodeKind29(OWL_NODE *owner, OWL_NODE *sym, unsigned int a, OWL_NODE *b)
{
    OWL_NODE *n = fn_004010da(0x1c);
    n->f14 = sym;
    n->f10 = a;
    n->prev0c = b;
    n->f18 = owner;
    n->next = owner->f24;
    owner->f24 = n;
    fn_0040d397((OWL_NODE *)sym, n);
    return n;
}
