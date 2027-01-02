// 0x10709518 OPEN flags=/O2 /Gr /Oa size=36
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// OptHashNode in the debug symbols of a later release of this program.
struct TUPLE;
struct REG { int unk0; unsigned char f4; };
struct SYM { int unk0; unsigned char f4; char unk5[15]; TUPLE *f14; int unk18; unsigned int f1c; int unk20; int f24; unsigned int f28; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int fc; unsigned char f10; char unk11[3]; SYM *f14; union { TUPLE *f18; REG *r18; __int64 i18; }; int unk20; int f24; TUPLE *f28; };
#define FOLD(x) ((x) >> 16 ^ (x) & 0xffff)

unsigned int fn_10709518(TUPLE *t)
{
    unsigned int key;
    int i;
    int h = 0;
    int x;
    TUPLE *s;

    switch (t->f8) {
    case 9:
        x = t->f14->unk0;
        h = FOLD(x);
        break;
    case 8:
        x = *(int *)t->f14->f24;
        h = FOLD(x);
        break;
    case 1:
    case 2:
    case 3:
        if (1 << t->f8 & 6 && t->f14->f14)
            h = fn_10709518(t->f14->f14);
        else if (1 << t->f8 & 6 && t->f14->f4 == 3)
            h = t->f14->f1c << 6;
        else {
            h = FOLD(t->f14->f1c);
            key = t->f14->f1c;
            if (3 != t->f8)
                h = FOLD(h << 5);
        }
        break;
    case 4:
        h = FOLD(t->f14->f28);
        break;
    case 5:
    case 6:
        x = t->f24;
        h = (unsigned short)t->f4 - 0x145 + FOLD(x);
        if (t->f28)
            h += fn_10709518(t->f28) << 8;
        break;
    case 7:
        x = (int)(t->i18 >> 32) ^ (int)t->i18;
        h = FOLD(x);
        break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
        i = 0;
        for (s = t->f18; s; s = s->next) {
            h += (s->fc & 0xffff) << i;
            i = i + 1 & 7;
        }
        h += (unsigned short)(t->f4 - 0x145);
        break;
    case 10:
    case 11:
        h = 0;
        break;
    default:
        __assume(0);
    }
    return (unsigned short)h;
}
