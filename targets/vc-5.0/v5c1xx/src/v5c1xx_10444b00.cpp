// 0x10444b00 OPEN flags=/O2 size=35
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
unsigned char __cdecl fn_1042088a(int, int, ...);

__int64 __cdecl fn_10444b00(__int64 value, void *name)
{
    if (value == 0x7fffffff) {
        fn_1042088a(1, 0x154, name);
    }
    return value + 1;
}
