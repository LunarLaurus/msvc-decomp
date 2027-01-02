// 0x10796efc OPEN flags=/O2 /Gr /Ow size=30
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10796f1a differs
// DISTANCE order=2 size=2 slots=0 regs_local=0 regs_eval=0 bytes=0
// io_fatal in the debug symbols of a later release of this program.
extern "C" __declspec(dllimport) char *__cdecl _strerror(const char *);
__declspec(noreturn) void __cdecl fn_10796aa0(int, int, int, char *);
void io_fatal(int code, int a, int b)
{
    fn_10796aa0(code, a, b, _strerror(0));
}
