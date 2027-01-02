// 0x1072b4fc OPEN flags=/O2 /Gr /Oa size=1623
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// MapPointsAtSets in the debug symbols of a later release of this program.
struct BITS;
struct NUMBER { int unk0[15]; short unk3c; unsigned short f3e; };
struct SYM { NUMBER *f0; unsigned char f4; unsigned char f5; unsigned char unk6; unsigned char f7; SYM *f8; SYM *fc; int unk10; int f14; int unk18[3]; int f24; };
struct TUPLE {
    TUPLE *next;
    int f4;
    unsigned char f8;
    unsigned char f9;
    short unka;
    int unkc;
    unsigned char f10;
    char unk11[3];
    union { SYM *f14; int index; };
    TUPLE *f18;
    union { TUPLE *f1c; unsigned int pas; };
};
struct PLACE { PLACE *next; int f4; int f8; int fc; };
struct CLASS { CLASS *next; BITS *f4; int f8; int fc; };
struct POINTER { POINTER *next; SYM *f4; };
struct RECORD { int f0; int f4; int f8; };
extern BITS *g_1079d668;
extern int g_1079d670;
extern BITS **g_1079d678;
extern SYM *g_1079d684;
extern BITS *g_1079d68c;
extern BITS *g_1079d690;
extern unsigned int g_1079d6a8;
extern POINTER **g_1079d6b0;
extern RECORD *g_1079d6bc;
extern int g_107adfd8;
void *fn_10701011(int, int);
BITS *fn_1070189b(int);
void fn_1070285f(BITS *);
void fn_107018fc(BITS *, int);
int fn_10702317(BITS *, int);
int fn_1070401d(BITS *, BITS *);
void fn_10702230(BITS *, BITS *);
int fn_10752b56(TUPLE *, int *, int *);

__inline void MarkAddressTaken(SYM *sym)
{
    SYM *s;

    for (s = sym->f8; s; s = s->fc)
        s->f5 |= 2;
}

__inline int IsShared(SYM *sym)
{
    return sym->f4 == 3 && !sym->f14 && (sym->f7 & 4);
}

BITS *fn_1072b4fc(TUPLE *list, unsigned int count, unsigned int firstIndirect, int whole)
{
    TUPLE *t;
    CLASS *added;
    TUPLE *leaf;
    PLACE **places;
    PLACE *place;
    PLACE *other;
    CLASS *classes;
    int k;
    CLASS *cls;
    POINTER *pointer;
    RECORD *records;
    BITS *modified;
    BITS *result;
    TUPLE *src;
    BITS *bits;
    SYM *sym;
    int *map;
    int offset;
    int size;
    int number;
    int key;
    int placeCount;
    int index;
    unsigned int bit;
    unsigned int i;

    placeCount = 0;
    places = (PLACE **)fn_10701011(4, count * 4);
    modified = fn_1070189b(6);
    for (t = list; t; t = t->next) {
        if (!(t->f9 & 1))
            continue;
        switch (t->f4) {
        case 0x16b:
            for (leaf = t->f1c; leaf; leaf = leaf->next) {
                if (leaf->f8 == 2 && !leaf->f14->f14)
                    MarkAddressTaken(leaf->f14);
            }
        case 0x16a:
            src = t->f18;
            if (src->f8 == 2 && !src->f14->f14 && !IsShared(src->f14))
                MarkAddressTaken(src->f14);
            break;
        }
        if ((unsigned int)placeCount >= 0x400 - g_1079d670)
            continue;
        for (i = 0; i < 2; i++) {
            for (leaf = i ? t->f18 : t->f1c; leaf; leaf = leaf->next) {
                if (leaf->f8 != 6)
                    continue;
                leaf->f18 = 0;
                if (whole || leaf->pas < firstIndirect || (leaf->f10 & 0x80))
                    continue;
                if (!fn_10752b56(leaf, &offset, &size))
                    continue;
                number = leaf->pas;
                k = 0;
                for (place = places[number]; place; place = place->next) {
                    if (place->f4 == offset && place->f8 == size)
                        break;
                    k++;
                }
                if (k >= 0x60)
                    continue;
                if (!place) {
                    place = (PLACE *)fn_10701011(4, sizeof(PLACE));
                    place->f4 = offset;
                    place->f8 = size;
                    place->next = places[number];
                    places[number] = place;
                    placeCount++;
                }
                if (!i)
                    fn_107018fc(modified, number);
            }
        }
    }
    placeCount = 0;
    classes = 0;
    map = (int *)fn_10701011(4, count * 4);
    for (i = 1; i < count; i++) {
        if (i == g_1079d6a8) {
            if (firstIndirect >= count)
                break;
            i = firstIndirect;
        }
        if (!g_1079d678[i])
            continue;
        if (places[i] && places[i]->next) {
            if (fn_10702317(modified, i)) {
                for (place = places[i]; place; place = place->next)
                    place->fc = count + placeCount++;
                continue;
            }
            places[i] = 0;
        }
        key = 0;
        if (whole) {
            for (pointer = g_1079d6b0[i]; pointer; pointer = pointer->next) {
                if (pointer->f4->f4 == 12 && pointer->f4 != g_1079d684) {
                    key = pointer->f4->f24;
                    break;
                }
            }
        }
        bits = g_1079d678[i];
        for (cls = classes; cls; cls = cls->next) {
            if (fn_1070401d(bits, cls->f4) && key == cls->fc)
                break;
        }
        if (cls) {
            map[i] = cls->f8;
            g_1079d6b0[i] = 0;
            g_1079d678[i] = 0;
        } else {
            added = (CLASS *)fn_10701011(4, sizeof(CLASS));
            added->f4 = bits;
            added->f8 = i;
            added->fc = key;
            added->next = classes;
            classes = added;
        }
    }
    fn_1070285f(modified);
    g_107adfd8 = g_1079d670 + placeCount - 1;
    if (!placeCount)
        g_1079d6bc = 0;
    else {
        records = (RECORD *)fn_10701011(1, placeCount * sizeof(RECORD));
        g_1079d6bc = records;
        for (i = firstIndirect, index = 0; i < count; i++) {
            if (places[i] && places[i]->next) {
            for (place = places[i], bit = 0; place; place = place->next) {
                records[index].f0 = i;
                if (bit > 31)
                    bit = 31;
                records[index].f4 = bit;
                bit++;
                index++;
            }
            for (place = places[i]; place; place = place->next) {
                for (other = places[i]; other; other = other->next) {
                    if (place->f4 + place->f8 > other->f4 && other->f4 + other->f8 > place->f4)
                        records[place->fc - count].f8 |= 1 << records[other->fc - count].f4;
                }
            }
            }
        }
    }
    result = fn_1070189b(6);
    g_1079d68c = fn_1070189b(1);
    g_1079d690 = fn_1070189b(1);
    g_1079d668 = fn_1070189b(1);
    for (t = list; t; t = t->next) {
        if (!(t->f9 & 1))
            continue;
        for (i = 0; i < 2; i++) {
            for (leaf = i ? t->f18 : t->f1c; leaf; leaf = leaf->next) {
                if ((1 << leaf->f8) & 0xe) {
                    sym = leaf->f14->f8;
                    if (sym->f4 == 7 || sym->f4 == 8 || (sym->f5 & 2)) {
                        number = sym->f0->f3e;
                        fn_107018fc(result, number);
                        fn_107018fc(g_1079d690, number);
                    }
                } else if (leaf->f8 == 6) {
                    if (places[leaf->pas] && places[leaf->pas]->next) {
                        if (fn_10752b56(leaf, &offset, &size)) {
                            for (place = places[leaf->pas]; place; place = place->next) {
                                if (place->f4 == offset && place->f8 == size)
                                    break;
                            }
                            if (place)
                                leaf->pas = place->fc;
                        }
                    } else if (map[leaf->pas])
                        leaf->pas = map[leaf->pas];
                    number = leaf->pas;
                    fn_107018fc(result, number);
                    fn_107018fc(g_1079d668, number);
                } else if (leaf->f8 == 11) {
                    if (map[leaf->index])
                        leaf->index = map[leaf->index];
                    number = leaf->index;
                    fn_107018fc(result, number);
                    fn_107018fc(g_1079d668, number);
                }
            }
        }
    }
    fn_10702230(g_1079d68c, g_1079d690);
    fn_10702230(g_1079d68c, g_1079d668);
    return result;
}
