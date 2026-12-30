// 0x10643955 MATCH flags=/O2 size=32
extern "C" __declspec(dllimport) int __stdcall RaiseException(int, int, int, int);

void fn_10643955(int p1)
{
    int v0;

    p1 = v0;
    RaiseException(-0x1fffafcf, -0x3fffffdb, 1, (int)&p1);
}
