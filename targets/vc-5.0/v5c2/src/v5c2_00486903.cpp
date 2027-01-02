// 0x00486903 MATCH flags=/O2 /Oy /G5 /Ow /Gy size=56
struct OW_SLOT_HDR {
    unsigned int kind;
};

__declspec(dllimport) int __cdecl ow_pdb_get_frame(void *s, int *a, int *b, int *c);
extern OW_SLOT_HDR **g_00497d48;
extern unsigned int g_00497d58;
extern unsigned int g_00497d4c;
extern OW_SLOT_HDR g_0049d600;

void __fastcall OwClearKind6Slots(void) {
    unsigned int i = g_00497d58;
    unsigned int end = g_00497d4c;
    for (; i < end; i++) {
        if (g_00497d48[i]->kind == 6) {
            g_00497d48[i] = &g_0049d600;
        }
    }
    g_00497d58 = end;
}
