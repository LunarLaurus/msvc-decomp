// 0x1043cc1d OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; unsigned int fn_1043cc1d(int, S2 *); };
struct S2 { int f0; };
extern "C" __declspec(dllimport) int __stdcall CloseHandle(int);
extern "C" __declspec(dllimport) int __stdcall CreateFileMappingA(int, int, int, int, int, int);

unsigned int S1::fn_1043cc1d(int p1, S2 *p2)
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
