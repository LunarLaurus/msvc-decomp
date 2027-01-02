// 0x004414dc MATCH flags=/O2 /Oy /G5 /Oa /Gy size=164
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

extern void __fastcall fn_004413f1(OWL_NODE *n, unsigned short ty, int flag);
extern int __fastcall fn_004133d5(OWL_NODE *n);

void __fastcall PropagateType1f38c(OWL_NODE *n, unsigned int low_ty)
{
    unsigned short new_ty = (unsigned short)((n->ty & 0xf000) | low_ty);
    OWL_NODE *c = (OWL_NODE *)n->f1c;
    n->ty = new_ty;
    if (c->ty != 0x8000) {
        int had = (((OWL_NODE *)c->f14)->f14 != 0);
        fn_004413f1(c, (unsigned short)((new_ty & 0xf000) | low_ty), 0);
        if (had)
            ((OWL_NODE *)((OWL_NODE *)n->f1c)->f14)->f14 = n;
    }
    if (n->kind != 0xd) {
        OWL_NODE *p = (OWL_NODE *)n->f18;
        OWL_NODE *nx;
        while (p) {
            nx = p->next;
            if ((p->f10 & 0x20) || (p->ty & 0xfff) == low_ty)
                break;
            fn_004413f1(p, new_ty, 0);
            if (n->op == 0x14b || n->op == 0x145 || fn_004133d5(n))
                break;
            p = nx;
        }
    }
}
