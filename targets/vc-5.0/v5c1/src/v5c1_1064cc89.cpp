// 0x1064cc89 OPEN flags=/O2 size=113
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; unsigned int f1c; int unk20; int unk24; unsigned int f28; unsigned int f2c; int f30; int f34; int f38; void fn_1064cc89(void); };
extern int g_1065d1b0;
extern int g_1065d1cc;
extern "C" __declspec(dllimport) int __stdcall CloseHandle(int);
extern "C" __declspec(dllimport) int __stdcall UnmapViewOfFile(int);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(int, int, int);

void S1::fn_1064cc89(void)
{
    if (this->f28) {
        VirtualFree(this->f28, this->f1c, 0x4000);
        if (this->f38) {
            VirtualFree(this->f28, 0, 0x8000);
        } else {
            UnmapViewOfFile(this->f34);
        }
        if (this->f2c) {
            CloseHandle(this->f2c);
            this->f2c = 0;
        }
        if (this->f30) {
            CloseHandle(this->f30);
            this->f30 = 0;
        }
        this->f34 = 0;
        this->f28 = 0;
        this->f38 = 0;
    }
    this->fc = 3;
}
