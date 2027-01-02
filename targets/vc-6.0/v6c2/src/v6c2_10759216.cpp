// 0x10759216 OPEN flags=/O2 /Gr /Ow size=131
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#define _CRTIMP __declspec(dllimport)
#include <stdio.h>
struct CHUNK { CHUNK *next; char data[500]; };
struct IFILE { int unk0; int f4; int unk8; int fc; int unk10; CHUNK *f14; };
extern FILE *g_10799918;
extern CHUNK *g_107ac688;
extern void (*g_107998b4)(int, const char *, int);

void fn_10759216(IFILE *file)
{
    CHUNK *last;
    CHUNK *chunk;

    if (file) {
        if (file->f4 != 1) {
            last = file->f14;
            for (chunk = last->next; chunk != last; chunk = chunk->next) {
                if (fwrite(chunk->data, 500, 1, g_10799918) != 1)
                    g_107998b4(14, "E:\\8168\\vc98\\p2\\src\\P2\\coffemit.c", 0xe2a);
            }
            if (file->fc && fwrite(chunk->data, file->fc, 1, g_10799918) != 1)
                g_107998b4(14, "E:\\8168\\vc98\\p2\\src\\P2\\coffemit.c", 0xe2f);
        }
        chunk = g_107ac688;
        g_107ac688 = file->f14->next;
        file->f14->next = chunk;
    }
}
