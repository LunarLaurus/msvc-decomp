// 0x107434fc OPEN flags=/O2 /Gr /Zp1 size=412
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct SYM { int unk0[5]; struct TUPLE *f14; char unk18[26]; int f32; };
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; char unk9[7]; unsigned char f10; char unk11[3]; SYM *f14; TUPLE *f18; TUPLE *f1c; int f20; int unk24; TUPLE *f28; };
int fn_107034d4(TUPLE *);
TUPLE *fn_10701ed1(TUPLE *);
void fn_10702967(TUPLE *, TUPLE *);
void fn_10701b62(TUPLE *, TUPLE *);
void fn_107036fc(TUPLE *, TUPLE *);
void fn_1070440b(TUPLE *, TUPLE *);
void fn_10701b9d(TUPLE *);

#define IsTemp(t) (1 << (t)->f8 & 6 && (t)->f14->f14)

TUPLE *fn_107434fc(TUPLE *t, TUPLE *branch, int inner)
{
    TUPLE *copy;
    TUPLE *op;
    TUPLE *next;
    TUPLE *def;
    int changed;
    int call;

    if (!branch && fn_107034d4(t))
        return 0;
    copy = fn_10701ed1(t);
    if (!branch)
        fn_10702967(copy, copy->f1c);
    else {
        for (op = copy->f1c; op; op = next) {
            next = op->next;
            if (1 << op->f8 & 0x60 && op->f28) {
                op->f28->f10 &= ~32;
                op->f28 = 0;
            }
            fn_10701b62(copy, op);
        }
        if (copy->f8 == 17) {
            copy->f20 = 0;
            if (copy->f18->f8 == 4 && copy->f18->f14->f32)
                fn_107036fc(copy, copy->f18);
        }
    }
    do {
        changed = 0;
        for (op = copy->f18; op; op = next) {
            next = op->next;
            if (IsTemp(op)) {
                def = op->f14->f14;
                if (def->f8 == 14 && inner)
                    call = fn_107034d4(def->f18);
                else
                    call = fn_107034d4(def);
                if (call) {
                    fn_10701b9d(copy);
                    return 0;
                }
                fn_107036fc(copy, op);
                for (op = def->f18; op; op = op->next) {
                    if (!(op->f10 & 32))
                        fn_10702967(copy, op);
                }
                for (op = def->f1c; op; op = op->next) {
                    if (!IsTemp(op))
                        fn_1070440b(copy, op);
                }
                changed = 1;
            } else if (1 << op->f8 & 0x60) {
                if (op->f28)
                    op->f28->f10 &= ~32;
                op->f28 = 0;
            }
        }
    } while (changed);
    return copy;
}
