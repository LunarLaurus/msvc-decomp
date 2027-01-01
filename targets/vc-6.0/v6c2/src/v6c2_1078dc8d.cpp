// 0x1078dc8d OPEN flags=/O2 /Gr /Ow size=99
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the target's byte at 0x1078dcc3, inside the 99 bytes the function list gives, is neither compared, a followed jump nor padding
// DISTANCE order=35 size=3 slots=0 regs_local=0 regs_eval=0 bytes=2
// LiSizeToMasmSz in the debug symbols of a later release of this program.
extern char g_107a978c[];
extern char g_107a9784[];
extern char g_107a977c[];
extern char g_107a9774[];
extern char g_107a976c[];
extern char g_107a9764[];
char *LiSizeToMasmSz(int size)
{
    switch (size) {
    case 1:
        return g_107a978c;
    case 2:
        return g_107a9784;
    case 4:
        return g_107a977c;
    case 6:
        return g_107a9774;
    case 8:
        return g_107a976c;
    case 10:
        return g_107a9764;
    }
    return 0;
}
