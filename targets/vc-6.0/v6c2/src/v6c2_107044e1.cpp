// 0x107044e1 OPEN flags=/O2 /Gr /Ow size=55
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10704518 differs
// DISTANCE order=22 size=41 slots=0 regs_local=0 regs_eval=0 bytes=17
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; };
struct BLOCK { int unk0[7]; TUPLE *f1c; TUPLE *f20; };
struct FUNC;
void fn_10701849(TUPLE *);
void fn_107020fe(TUPLE *);
void fn_10703e26(TUPLE *);
void fn_10703f1b(TUPLE *);
void fn_10704518(FUNC *, BLOCK *);

void fn_107044e1(FUNC *func, BLOCK *block)
{
    TUPLE *end = block->f20;
    TUPLE *t;
    TUPLE *next;

    for (t = block->f1c->next; t != end; t = next) {
        next = t->next;
        switch (t->f8) {
        case 17:
            fn_10703f1b(t);
            break;
        case 19:
            fn_10701849(t);
            break;
        case 26:
            fn_10703e26(t);
            break;
        default:
            fn_107020fe(t);
            break;
        }
    }
    fn_10704518(func, block);
}
