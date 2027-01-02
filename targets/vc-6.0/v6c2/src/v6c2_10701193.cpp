// 0x10701193 OPEN flags=/O2 /Gr /Ow size=24
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10783770 differs
// DISTANCE order=9 size=8 slots=0 regs_local=0 regs_eval=0 bytes=10
// newsym in the debug symbols of a later release of this program.
extern int g_107ac6c4;
__declspec(noreturn) void __cdecl fn_10796aa0(int);

int fn_10701193()
{
    if (!g_107ac6c4)
        fn_10796aa0(55);
    return g_107ac6c4++;
}
