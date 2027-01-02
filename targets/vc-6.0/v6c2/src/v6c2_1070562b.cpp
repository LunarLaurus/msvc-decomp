// 0x1070562b OPEN flags=/O2 /Gr /Ow size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FgDeleteArcBlks in the debug symbols of a later release of this program.
struct ARC { ARC *next; int unk4[2]; int fc; };
struct BLOCK { int unk0[3]; ARC *fc; };
void fn_10703cd9(int, ARC *);

void fn_1070562b(BLOCK *from, int to, int graph)
{
    struct { ARC *arc; ARC *next; } v;

    for (v.arc = from->fc; v.arc; v.arc = v.next) {
        v.next = v.arc->next;
        if (v.arc->fc == to) {
            fn_10703cd9(graph, v.arc);
            return;
        }
    }
}
