// 0x1064a469 MATCH flags=/O2 size=14
extern "C" __declspec(dllimport) unsigned int GetVersion(void);

char fn_1064a469(void)
{
    int v1;

    v1 = ~(GetVersion() >> 0x1f) & 1;
    return v1;
}
