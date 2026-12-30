// 0x1044a66d OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int fn_1044a66d(int, S2 *); };
struct S2 { int f0; };
extern "C" __declspec(dllimport) int __stdcall CloseHandle(int);
extern "C" __declspec(dllimport) int __stdcall CreateFileMappingA(int, int, int, int, int, int);

int S1::fn_1044a66d(int p1, S2 *p2)
{
    int v0;

    if (!(v0 = CreateFileMappingA(this->f18, 0, p1, 0, 0, 0))) {
        goto L1049514f;
    }
    for (; ; v0 = 0) {
        return v0;
L1049514f:
        if (p2) {
            CloseHandle(p2->f0);
            p2->f0 = 0;
        }
    }
}
