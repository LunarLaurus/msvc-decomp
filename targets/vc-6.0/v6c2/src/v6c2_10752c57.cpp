// 0x10752c57 OPEN flags=/O2 /Gr /Ow /Zp1 size=295
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SubstituteActualAddresses in the debug symbols of a later release of this program.
struct SYM { struct FLAGS *f0; unsigned char f4; unsigned char f5; short unk6; SYM *f8; int unkc[8]; struct TUPLE *f2c; };
struct FLAGS { char unk0[54]; unsigned f36; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; unsigned short fa; int unkc; unsigned char f10; char unk11[3]; SYM *f14; TUPLE *f18; TUPLE *f1c; union { struct CALL *f20; TUPLE **f20l; }; };
struct GRAPH { struct BLOCK *first; };
struct BLOCK { int unk0[7]; TUPLE *f1c; };
struct FUNC { int unk0[2]; BLOCK **f8; };
struct CALLEE { int unk0[13]; FUNC *f34; };
struct CALL { int unk0; CALLEE *f4; };
SYM *fn_10705656(SYM *, unsigned short, int, int);
TUPLE *fn_10702c32(int, unsigned short, SYM *);
TUPLE *fn_10702ea9(TUPLE *, TUPLE *, TUPLE **);
TUPLE *fn_10702c7b(TUPLE *, TUPLE *, TUPLE *);
TUPLE *fn_10702130(TUPLE *, TUPLE *, TUPLE *);

void fn_10752c57(TUPLE **list)
{
    TUPLE *t;
    TUPLE *op;
    TUPLE *next;
    TUPLE *actual;
    TUPLE *address;
    TUPLE *link;
    TUPLE *(*replace)(TUPLE *, TUPLE *, TUPLE *);
    int opcode;

    for (t = *list; t; t = t->next) {
        if (!(t->f9 & 1))
            continue;
        if (t->f4 == 0x1a0)
            fn_10752c57((TUPLE **)(*t->f20->f4->f34->f8)->f1c);
        else if (t->f4 == 0x1ab)
            fn_10752c57(t->f20l);
        else {
            for (op = t->f18; op; op = next) {
                next = op->next;
                if (op->f8 == 2 && op->f14->f4 == 5) {
                    actual = op->f14->f8->f2c;
                    if (actual) {
                        if (actual->f8 == 3) {
                            actual->f14->f8->f5 |= 128;
                            if (actual->f14->f0 && actual->f14->f0->f36 & 0x40000)
                                actual->f14->f8->f0->f36 &= ~0x40000;
                        }
                        if (!(op->f10 & 32))
                            fn_10702130(t, op, actual);
                        else {
                            address = fn_10702ea9(t, op, &link);
                            if (actual->f14->f4 == 3 || actual->f14->f4 == 4 || actual->f14->f4 == 5 || actual->f14->f4 == 6)
                                opcode = 0x14a;
                            else
                                opcode = 0x14b;
                            replace = link == t->f1c ? fn_10702c7b : fn_10702130;
                            replace(t, address, fn_10702c32(opcode, address->fa, fn_10705656(actual->f14, address->fa, address->fa & 0xfff, 0)));
                        }
                    }
                }
            }
        }
    }
}
