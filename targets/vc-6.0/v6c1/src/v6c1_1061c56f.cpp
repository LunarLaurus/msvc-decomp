// 0x1061c56f OPEN flags=/O2 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern "C" __declspec(dllimport) int fclose(int);

int fn_1061c56f(int p1)
{
    return p1 ? fclose(p1) : -1;
}
