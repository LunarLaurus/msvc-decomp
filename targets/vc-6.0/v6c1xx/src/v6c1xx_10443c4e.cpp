// 0x10443c4e OPEN flags=/O2 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern "C" __declspec(dllimport) int fclose(int);

int fn_10443c4e(int p1)
{
    return p1 ? fclose(p1) : -1;
}
