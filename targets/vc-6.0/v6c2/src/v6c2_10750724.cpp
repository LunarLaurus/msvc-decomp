// 0x10750724 OPEN flags=/O2 /Gr /Ow /Zp1 size=154
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct INIT { int kind; INIT *next; int f8; };
struct LIST { int unk0; INIT *f4; };
struct SYM { int unk0; unsigned char f4; char unk5[15]; int f14; int unk18[4]; int f28; char unk2c[5]; unsigned char f31; LIST *f32; int f36; char unk3a[57]; int f73; };
void fn_107417d4(SYM *);
LIST *fn_10783ec5(int);
SYM *fn_10740e7b(int);
SYM *fn_107838e4(SYM *);

void fn_10750724(SYM *sym)
{
    INIT *init;
    LIST *list;
    SYM *s;

    if ((sym->f31 & 1) == 1 || (sym->f31 & 2) == 2)
        return;
    fn_107417d4(sym);
    switch (sym->f4) {
    case 1:
        if (sym->f14 & 0x480) {
            list = sym->f32;
            if (!list) {
                list = fn_10783ec5(sym->f28);
                sym->f32 = list;
            }
            for (init = list->f4; init; init = init->next) {
                if (init->kind == 2) {
                    s = fn_10740e7b(init->f8);
                    if ((s->f4 == 4 || s->f4 == 1) && (s->f36 & 0x1000))
                        s = fn_107838e4(s);
                    if (!(s->f31 & 4))
                        fn_10750724(s);
                }
            }
        }
        break;
    case 4:
        if ((sym->f36 & 0x4000) && !(sym->f36 & 0x1000))
            sym->f73 |= 0x20;
        break;
    }
}
