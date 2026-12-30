// 0x1060f123 OPEN flags=/O2 size=35
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
unsigned char __cdecl fn_1060865b(int, int, ...);

__int64 __cdecl fn_1060f123(__int64 value, void *name)
{
    if (value == 0x7fffffff) {
        fn_1060865b(1, 0x154, name);
    }
    return value + 1;
}
