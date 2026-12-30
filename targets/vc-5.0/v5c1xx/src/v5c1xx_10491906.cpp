// 0x10491906 MATCH flags=/O2 size=23
extern "C" __declspec(dllimport) int fclose(int);

int fn_10491906(int p1)
{
    return p1 ? fclose(p1) : -1;
}
