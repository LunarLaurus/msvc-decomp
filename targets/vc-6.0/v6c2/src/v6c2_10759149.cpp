// 0x10759149 OPEN flags=/O2 /Gr /Ow size=205
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#define _CRTIMP __declspec(dllimport)
#include <stdio.h>
struct FILEPART { int unk0; int f4; };
struct SECTION { int unk0[3]; FILEPART *fc; int unk10[2]; int f18; int f1c; int f20; int f24; int f28; int f2c; short unk30; unsigned short f32 : 1; int f34; short f38; };
struct PART { SECTION *f0; char unk4[14]; unsigned char f12; };
extern FILE *g_10799918;
extern int g_107ac62c;
int fn_10740c27(FILEPART *);
int fn_10782bc0(SECTION *);
int fn_10782bf0(SECTION *);
int fn_107829c3(int, int);
void fn_1076a8ea(const char *, int);
void fn_10759216(FILEPART *);
void fn_10759299(SECTION *, int);
void fn_10756c87(SECTION *, int);

void fn_10759149(PART *part)
{
    SECTION *section = part->f0;
    FILEPART *file = section->fc;
    int position;
    int size = fn_10740c27(file);

    if (file->f4 == 1) {
        section->f24 = 0;
    } else {
        if (g_107ac62c) {
            if (fseek(g_10799918, position = fn_107829c3(size + fn_10782bf0(section) + fn_10782bc0(section), section->f24), 0)) {
                fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\coffemit.c", 0xb1c);
            }
        } else {
            position = ftell(g_10799918);
        }
        section->f24 = position;
    }
    section->f1c = 0;
    if (part->f12 & 16) {
        section->f20 = 1;
    } else {
        section->f20 = 0;
    }
    section->f18 = size;
    fn_10759216(section->fc);
    if (!section->f34) {
        section->f28 = 0;
    } else {
        section->f28 = ftell(g_10799918);
        fn_10759299(section, 0);
    }
    if (section->f38) {
        section->f2c = ftell(g_10799918);
        fn_10756c87(section, section->f1c);
    } else {
        section->f2c = 0;
    }
    section->f32 = 1;
}
