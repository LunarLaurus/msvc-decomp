// 0x107597a2 OPEN flags=/O2 /Gr /Oa size=28
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#define _CRTIMP __declspec(dllimport)
#include <stdio.h>
#include <string.h>
struct NAMED { char *f0; int f4; };
struct SECTION { int unk0; char *f4; unsigned f8; int unkc[2]; unsigned char f14; char unk15; unsigned short f16; int f18; int f1c; };
struct PHYSICAL { int unk0; SECTION *f4; int unk8[4]; int f18; int unk1c[5]; unsigned short f30; short unk32; unsigned f34; unsigned short f38; };
struct FILEPART;
#pragma pack(1)
struct SYMBOL { union { char name[8]; struct { int zero; char *text; }; }; int value; short section; unsigned short type; unsigned char storage; unsigned char aux; };
struct AUX { int length; unsigned short relocs; unsigned short lines; int sum; short number; unsigned char selection; char unkf[3]; };
#pragma pack()
struct ENTRY { int f0; int unk4; union { NAMED *file; PHYSICAL *physical; SYMBOL *symbol; }; };
extern FILE *g_10799918;
extern void (*g_107998b4)(int, const char *, int);
extern SYMBOL *g_107ac6a0;
extern int g_107ac620, g_107ac008, g_107ac00c, g_107ac5cc;
extern void *g_107ac644;
extern FILEPART *g_107ac67c, *g_107ac680;
void fn_107404fc(SYMBOL *, char *, int);
PHYSICAL **fn_10740a40(void *, int);
int fn_10740c27(FILEPART *);
void fn_10740c30(char *, int);
void fn_1076a8ea(const char *, int);

#define SectionNumber(p) (g_107ac620 ? (p)->f30 : 0xfffe - (p)->f30)

void fn_107597a2(ENTRY *entry)
{
    SYMBOL symbol;
    AUX aux;
    int hash;
    NAMED *file;
    PHYSICAL *physical;
    SECTION *section;
    PHYSICAL **found;
    SYMBOL *record;
    FILEPART *saved;
    char *name;
    unsigned length;
    int rest;

    switch (entry->f0) {
    case 1:
        strncpy(symbol.name, ".file", 8);
        file = entry->file;
        symbol.value = file->f4;
        symbol.section = -2;
        symbol.type = 0;
        symbol.storage = 0x67;
        length = strlen(file->f0);
        symbol.aux = length / sizeof(SYMBOL) + 1;
        if (fwrite(&symbol, sizeof(SYMBOL), 1, g_10799918) != 1)
            g_107998b4(14, "E:\\8168\\vc98\\p2\\src\\P2\\coffemit.c", 0xc0a);
        if (fwrite(file->f0, length + 1, 1, g_10799918) != 1)
            g_107998b4(14, "E:\\8168\\vc98\\p2\\src\\P2\\coffemit.c", 0xc0e);
        rest = symbol.aux * sizeof(SYMBOL) - length - 1;
        while (rest--)
            fputc(0, g_10799918);
        g_107ac6a0 = 0;
        break;
    case 2:
        physical = entry->physical;
        section = physical->f4;
        fn_107404fc(&symbol, section->f4, 1);
        symbol.value = 0;
        symbol.section = SectionNumber(physical);
        symbol.type = 0;
        symbol.storage = 3;
        symbol.aux = g_107ac008 || g_107ac00c ? 2 : 1;
        if (fwrite(&symbol, sizeof(SYMBOL), 1, g_10799918) != 1)
            g_107998b4(14, "E:\\8168\\vc98\\p2\\src\\P2\\coffemit.c", 0xc2b);
        memset(&aux, 0, sizeof(AUX));
        aux.length = physical->f18;
        aux.relocs = physical->f34 < 0xffff ? physical->f34 : 0xffff;
        aux.lines = physical->f38;
        aux.sum = section->f18;
        if (section->f8 & 0x1000) {
            aux.selection = section->f14;
            if (section->f16) {
                found = fn_10740a40(g_107ac644, section->f16);
                aux.number = SectionNumber(*found);
            } else
                aux.number = 0;
        }
        if (fwrite(&aux, sizeof(AUX), 1, g_10799918) != 1)
            g_107998b4(14, "E:\\8168\\vc98\\p2\\src\\P2\\coffemit.c", 0xc4c);
        g_107ac6a0 = 0;
        if (g_107ac008 || g_107ac00c) {
            hash = section->f1c;
            if (fwrite(&hash, sizeof(hash), 1, g_10799918) != 1)
                g_107998b4(14, "E:\\8168\\vc98\\p2\\src\\P2\\coffemit.c", 0xc55);
            for (rest = 14; rest; rest--)
                fputc(0, g_10799918);
        }
        break;
    case 3:
        g_107ac6a0 = entry->symbol;
        if ((g_107ac5cc || g_107ac008 || g_107ac00c) && !g_107ac6a0->zero) {
            name = g_107ac6a0->text;
            g_107ac6a0->text = (char *)(fn_10740c27(g_107ac67c) + 4);
            saved = g_107ac680;
            g_107ac680 = g_107ac67c;
            fn_10740c30(name, strlen(name) + 1);
            g_107ac680 = saved;
        }
        if (fwrite(g_107ac6a0, sizeof(SYMBOL), 1, g_10799918) != 1)
            g_107998b4(14, "E:\\8168\\vc98\\p2\\src\\P2\\coffemit.c", 0xc74);
        break;
    case 4:
        if (fwrite(entry->symbol, sizeof(SYMBOL), 1, g_10799918) != 1)
            g_107998b4(14, "E:\\8168\\vc98\\p2\\src\\P2\\coffemit.c", 0xc7b);
        g_107ac6a0 = 0;
        break;
    case 5:
        break;
    case 6:
    case 7:
        strncpy(symbol.name, "$unused$", 8);
        symbol.value = 0;
        symbol.section = 0;
        symbol.type = 0;
        symbol.storage = 14;
        symbol.aux = 0;
        if (fwrite(&symbol, sizeof(SYMBOL), 1, g_10799918) != 1)
            g_107998b4(14, "E:\\8168\\vc98\\p2\\src\\P2\\coffemit.c", 0xc8e);
        break;
    default:
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\coffemit.c", 0xc93);
        __assume(0);
    }
}
