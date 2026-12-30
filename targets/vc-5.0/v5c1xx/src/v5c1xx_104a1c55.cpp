// 0x104a1c55 MATCH flags=/O2 size=30
typedef struct S1 S1;
struct S1 { int f0; int fn_104a1c55(void); };
int fn_10491a95(int, int);
extern "C" __declspec(dllimport) int __stdcall CoInitialize(int);

int S1::fn_104a1c55(void)
{
    int v0;

    this->f0 = 1;
    return (v0 = CoInitialize(0)) < 0 ? fn_10491a95(0x64, v0) : v0;
}
