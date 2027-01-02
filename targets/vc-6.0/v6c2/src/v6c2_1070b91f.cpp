// 0x1070b91f OPEN flags=/O2 /Gr /Ow size=160
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SymMarkVisited in the debug symbols of a later release of this program.
struct SYM { int unk0; unsigned char f4; char unk5; unsigned char f6; };
struct DEF { int unk0[7]; struct TUPLE *f1c; };
struct LIST { DEF *f0; };
struct INFO { int unk0[2]; LIST *f8; };
struct FUNC { int unk0[13]; INFO *f34; };
struct CALLEE { int unk0; FUNC *f4; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9[11]; SYM *f14; union { SYM *f18s; TUPLE *f18; }; TUPLE *f1c; union { TUPLE *f20; CALLEE *f20c; }; };

void fn_1070b91f(TUPLE *t)
{
    for (; t; t = t->next) {
        switch (t->f8) {
        case 1:
            t->f14->f6 |= 2;
            if (t->f18s != t->f14 && t->f18s->f4 != 2)
                t->f18s->f6 |= 2;
            break;
        case 2:
        case 3:
            t->f14->f6 |= 2;
            break;
        case 20:
            switch (t->f4) {
            case 0x1a0:
                if (t->f20c->f4 && t->f20c->f4->f34)
                    fn_1070b91f(t->f20c->f4->f34->f8->f0->f1c);
                break;
            case 0x1ab:
                fn_1070b91f(t->f20);
                break;
            }
            goto children;
        case 21:
            fn_1070b91f(t->f20);
        case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19:
        children:
            if (t->f18)
                fn_1070b91f(t->f18);
            if (t->f1c)
                fn_1070b91f(t->f1c);
            break;
        case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
        case 22: case 23: case 24: case 25: case 26:
            break;
        default:
            __assume(0);
        }
    }
}
