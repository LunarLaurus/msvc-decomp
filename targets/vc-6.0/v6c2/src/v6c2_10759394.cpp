// 0x10759394 OPEN flags=/O2 /Gr /Ow size=26
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x107593ad is the counterpart of code that also equals 0x107934bb
// DISTANCE order=19 size=22 slots=0 regs_local=0 regs_eval=0 bytes=3
// OPEN: the program repeats 1 instruction of a shared ending that this source holds once
extern int g_107ac00c;
extern int g_1079f210;
extern void (*g_1079932c)();
extern void (*g_10799320)();
extern void (__cdecl *g_107ab0a8)(int);

void fn_10759394()
{
    g_1079932c();
    g_10799320();
    if (g_107ac00c)
        g_107ab0a8(g_1079f210);
}
