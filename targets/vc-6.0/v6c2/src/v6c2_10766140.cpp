// 0x10766140 OPEN flags=/O2 /Gr /Ow size=69
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x1077f7ca to "??_C@_0BO@JKGH@E?3?28168?2vc98?2p2?2src?2P2?2...
// DISTANCE order=46 size=91 slots=0 regs_local=0 regs_eval=0 bytes=48
// MscGetIntrinArgType in the debug symbols of a later release of this program.
struct INTRIN { short type; char unk2[10]; unsigned char fc; char unkd[3]; };
struct ARGS { short id; short types[6]; };
extern INTRIN g_1079bdb8[];
extern ARGS g_107a9530[];
extern short g_107ac400[5];
void fn_1076a8ea(const char *, int);

short *fn_10766140(int intrin)
{
    int i;

    if (g_1079bdb8[intrin].fc & 16) {
        for (i = 0; g_107a9530[i].id && g_107a9530[i].id != intrin; i++)
            ;
        if (g_107a9530[i].id != intrin)
            fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\misc.c", 0x27d);
        return g_107a9530[i].types;
    }
    if (g_1079bdb8[intrin].type != g_107ac400[0]) {
        for (i = 0; i < 5; i++)
            g_107ac400[i] = g_1079bdb8[intrin].type;
    }
    return g_107ac400;
}
