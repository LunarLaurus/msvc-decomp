// 0x0048904c MATCH flags=/O2 /Oy /G5 /Oa /Gy size=141
struct OW_LINE_NODE {
    unsigned int off;
    struct OW_LINE_NODE *next;
};

__declspec(dllimport) int __cdecl ow_pdb_get_frame(void *s, int *a, int *b, int *c);
extern OW_LINE_NODE *g_0049e6a0;
extern OW_LINE_NODE *g_0049e6a8;
void *__fastcall fn_00401000(unsigned int pool, unsigned int sz);

void __fastcall OwInsertSortedLineEntry(unsigned int off) {
    OW_LINE_NODE *n;
    if (g_0049e6a0 == 0 || g_0049e6a0->off > off) {
        n = (OW_LINE_NODE *)fn_00401000(4, 8);
        n->off = off;
        n->next = g_0049e6a0;
        g_0049e6a8 = n;
        g_0049e6a0 = n;
        return;
    }
    if (g_0049e6a8->off > off) {
        g_0049e6a8 = g_0049e6a0;
    }
    while (g_0049e6a8->next != 0 && g_0049e6a8->next->off <= off) {
        g_0049e6a8 = g_0049e6a8->next;
    }
    if (g_0049e6a8->off != off) {
        n = (OW_LINE_NODE *)fn_00401000(4, 8);
        n->off = off;
        n->next = g_0049e6a8->next;
        g_0049e6a8->next = n;
        g_0049e6a8 = n;
    }
}
