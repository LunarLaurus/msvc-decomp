// 0x1074ff88 MATCH flags=/O2 /Gr /Ow size=51
// The name is from the debug symbols of a later release of this program.
__int64 OptLog2(unsigned __int64 n)
{
    int i = 0;

    while (n >>= 1) {
        i++;
    }
    return i;
}
