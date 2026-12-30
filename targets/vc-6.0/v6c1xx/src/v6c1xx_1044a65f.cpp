// 0x1044a65f MATCH flags=/O2 size=14
extern "C" __declspec(dllimport) unsigned int GetVersion(void);

char fn_1044a65f(void)
{
    int v1;

    v1 = 1 & ~(GetVersion() >> 0x1f);
    return v1;
}
