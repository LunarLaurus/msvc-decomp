// 0x10763e8d OPEN flags=/O2 /Gr size=601
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LoptFoldIntoAddressMode in the debug symbols of a later release of this program.
struct SYM;
struct FUNC;
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9[7]; unsigned char f10_0 : 4; unsigned char f10_4 : 1; unsigned char f10_5 : 1; unsigned char unk10 : 2; char unk11[3]; SYM *f14; int f18; int unk1c; SYM *f20; int f24; TUPLE *f28; TUPLE *f2c; };
void fn_10702130(FUNC *, TUPLE *, TUPLE *);
TUPLE *fn_10702967(FUNC *, TUPLE *);
void fn_107640e6(SYM *, FUNC *);
#define IsReg(t) (1 << (t)->f8 & 6)

int fn_10763e8d(FUNC *func, TUPLE *mem, TUPLE *use, int op, TUPLE *variable, TUPLE *other, int change)
{
    TUPLE *index;
    int factor;

    switch (mem->f4) {
    case 0x14c:
        if (op == 0x16d) {
            if (IsReg(other)) {
                if (change) {
                    fn_10702130(func, use, other);
                    index = fn_10702967(func, variable);
                    mem->f2c = index;
                    index->f10_5 = 1;
                    mem->f4 = 0x14d;
                    fn_107640e6(index->f14, func);
                }
                return 1;
            }
            if (other->f8 == 7) {
                if (change) {
                    fn_10702130(func, use, variable);
                    mem->f24 += other->f18;
                    fn_107640e6(variable->f14, func);
                }
                return 1;
            }
            if (other->f8 == 3 && !mem->f20) {
                if (change) {
                    fn_10702130(func, use, variable);
                    mem->f20 = other->f14;
                    fn_107640e6(variable->f14, func);
                }
                return 1;
            }
        } else if (op == 0x16f) {
            if (other->f8 == 7 && (other->f18 == 1 || other->f18 == 2 || other->f18 == 4 || other->f18 == 8)) {
                if (change) {
                    fn_10702130(func, use, variable);
                    mem->f10_0 = other->f18 < 8 ? other->f18 >> 1 : 3;
                    mem->f4 = 0x14f;
                    mem->f2c = mem->f28;
                    mem->f28 = 0;
                    fn_107640e6(variable->f14, func);
                }
                return 1;
            }
        }
        break;
    case 0x14d:
        if (op == 0x16d) {
            if (other->f8 == 7) {
                if (change) {
                    fn_10702130(func, use, variable);
                    mem->f24 += other->f18;
                    fn_107640e6(variable->f14, func);
                }
                return 1;
            }
            if (other->f8 == 3 && !mem->f20) {
                if (change) {
                    fn_10702130(func, use, variable);
                    mem->f20 = other->f14;
                    fn_107640e6(variable->f14, func);
                }
                return 1;
            }
        } else if (op == 0x16f) {
            if (other->f8 == 7 && (use->f14 != mem->f28->f14 || mem->f10_0 == 0)) {
                factor = (1 << mem->f10_0) * other->f18;
                if (factor == 1 || factor == 2 || factor == 4 || factor == 8) {
                    if (change) {
                        if (use->f14 == mem->f28->f14) {
                            index = mem->f28;
                            mem->f28 = mem->f2c;
                            mem->f2c = index;
                        }
                        fn_10702130(func, use, variable);
                        mem->f10_0 = factor < 8 ? factor >> 1 : 3;
                        fn_107640e6(variable->f14, func);
                    }
                    return 1;
                }
            }
        }
        break;
    }
    return 0;
}
