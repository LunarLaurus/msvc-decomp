// 0x1075348c OPEN flags=/O2 /Gr /Ow size=136
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// CoffEmitSymbol in the debug symbols of a later release of this program.
struct AUX { char unk0[17]; unsigned char f11; };
struct ENTRY { int unk0[2]; AUX *f8; };
struct ITEM { int f0; int unk4; void *f8; };
extern int g_107ac064;
extern int g_10799904;
extern ENTRY **g_107998f0;
extern void *(*g_107996d4)(int);
int fn_1074041a(int, int, int, int, int, int);
void fn_10781b80(int, int, int);
void fn_107403dd(ITEM *);
void fn_107815c2(ITEM *);

int fn_1075348c(int name, int value, int section, int type, int storage, void **aux, int flags)
{
    int index;
    ITEM *item;

    if (g_107ac064 && !g_10799904)
        fn_10781b80(2, value, 0);
    index = fn_1074041a(name, value, section, type, storage, flags);
    g_107998f0[index]->f8->f11++;
    item = (ITEM *)g_107996d4(12);
    item->f0 = 4;
    *aux = item->f8 = g_107996d4(18);
    if (g_107ac064)
        fn_107815c2(item);
    else
        fn_107403dd(item);
    return index;
}
