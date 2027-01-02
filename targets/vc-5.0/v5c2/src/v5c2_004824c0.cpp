// 0x004824c0 MATCH flags=/O2 /Oy /G5 /Gy size=173
__declspec(dllimport) int __cdecl h4_qinit(void *, int, void *);
__declspec(dllimport) void *__cdecl h4_qalloc(int);
__declspec(dllimport) int __cdecl h4_qget(void *, void *, void **);
__declspec(dllimport) void __cdecl h4_qfree(void *);

struct H4_NW_SYM {
    unsigned char p00[0x04];
    unsigned char kind;
};

struct H4_NW_NODE {
    struct H4_NW_NODE *next;
    unsigned int op;
    unsigned char kind;
    unsigned char p09;
    unsigned short ty0a;
    struct H4_NW_NODE *par0c;
    unsigned char p10[0x03];
    unsigned char flag13;
    H4_NW_SYM *sym14;
    struct H4_NW_NODE *l18;
    struct H4_NW_NODE *r1c;
};

void __fastcall fn_00455729(H4_NW_NODE *a, H4_NW_NODE *b, H4_NW_NODE *c);

void __fastcall H4_NodeWalk173(H4_NW_NODE *n)
{
    H4_NW_NODE *p = n->par0c;
    H4_NW_NODE *c;

    while (p->op == 0x63 &&
           p->l18->kind == 1 &&
           ((H4_NW_SYM *)p->l18->l18)->kind == 2 &&
           p->r1c->kind == 1 &&
           p->r1c->sym14->kind == 1) {
        p = p->par0c;
    }
    p = p->next;
    if (p == n) {
        return;
    }
    c = n->next;
    for (;;) {
        H4_NW_NODE *r = c->r1c;
        if (r != 0 && (r->ty0a & 0xf000) == 0x4000 && r->kind == 1 &&
            ((H4_NW_SYM *)r->l18)->kind == 2) {
            break;
        }
        if (c->flag13 == 0 && c->op != 0x139 && c->op != 0x13a) {
            break;
        }
        c = c->next;
    }
    if (c->r1c == 0 || (c->r1c->ty0a & 0xf000) != 0x4000) {
        c = c->next;
    }
    fn_00455729(c, p, n->par0c);
}

__declspec(dllimport) char *__cdecl h4_strchr(const char *s, int c);
