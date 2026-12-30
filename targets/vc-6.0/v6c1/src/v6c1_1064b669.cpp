// 0x1064b669 MATCH flags=/O2 size=57
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; unsigned int fn_1064b669(int, S2 *); };
struct S2 { int f0; };
extern "C" __declspec(dllimport) int __stdcall CloseHandle(int);
extern "C" __declspec(dllimport) int __stdcall CreateFileMappingA(int, int, int, int, int, int);

unsigned int S1::fn_1064b669(int p1, S2 *p2)
{
    int v1;
    int v0;

    v1 = CreateFileMappingA(this->f18, 0, p1, 0, 0, 0);
    if (v1 == 0) {
        if (p2) {
            v0 = CloseHandle(p2->f0);
            p2->f0 = 0;
        }
        v1 = 0;
    }
    return v1;
}
