// 0x1064ad43 OPEN flags=/O2 size=125
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; int f28; int f2c; int f30; int f34; char f38; void fn_1064ad43(void); };
extern int g_106521b0;
extern int g_106521e0;
extern "C" __declspec(dllimport) int __stdcall UnmapViewOfFile(int);

void S1::fn_1064ad43(void)
{
    int v1;
    int v3;

    if (this->f28) {
        if (!this->f38) {
            goto L1064adaa;
        }
        v1 = g_106521e0;
        ((int (__stdcall *)(int, int, int))v1)(this->f28, this->f1c, 0x4000);
        for (((int (__stdcall *)(int, int, int))v1)(this->f28, 0, 0x8000);;) {
            v3 = g_106521b0;
            if (this->f2c) {
                ((int (__stdcall *)(int))v3)(this->f2c);
                this->f2c = 0;
            }
            if (this->f30) {
                ((int (__stdcall *)(int))v3)(this->f30);
                this->f30 = 0;
            }
            this->f34 = 0;
            this->f28 = 0;
            this->f38 = 0;
            this->fc = 3;
            return;
L1064adaa:
            UnmapViewOfFile(this->f34);
        }
    }
    this->fc = 3;
}
