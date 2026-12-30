// 0x106460e4 MATCH flags=/O2 size=23
extern "C" __declspec(dllimport) int fclose(int);

int fn_106460e4(int p1)
{
    return p1 ? fclose(p1) : -1;
}
