// 0x10759a55 OPEN flags=/O2 /Gr /Ow size=149
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#define _CRTIMP __declspec(dllimport)
#include <stdio.h>
struct HEADER { char name[8]; int f8; int fc; int f10; int f14; int f18; int f1c; unsigned short f20; unsigned short f22; int f24; };
struct NAME { int unk0; int f4; int f8; };
struct SECTION { int unk0; NAME *f4; int unk8[4]; int f18; int f1c; int f20; int f24; int f28; int f2c; int unk30; unsigned f34; int f38; };
extern FILE *g_10799918;
extern void (*g_107998b4)(int, const char *, int);
void fn_10759aea(HEADER *, int);

void fn_10759a55(SECTION *s)
{
    NAME *name = s->f4;
    HEADER header;

    fn_10759aea(&header, name->f4);
    header.fc = s->f1c;
    header.f8 = s->f20;
    header.f10 = s->f18;
    header.f14 = s->f24;
    header.f18 = s->f28;
    header.f1c = s->f2c;
    header.f20 = s->f34 < 0xffff ? s->f34 : 0xffff;
    header.f22 = s->f38;
    header.f24 = name->f8;
    if (s->f34 >= 0xffff)
        header.f24 |= 0x1000000;
    if (fwrite(&header, sizeof(header), 1, g_10799918) != 1)
        g_107998b4(14, "E:\\8168\\vc98\\p2\\src\\P2\\coffemit.c", 0xcbe);
}
