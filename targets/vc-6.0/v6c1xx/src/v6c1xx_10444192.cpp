// 0x10444192 OPEN flags=/O2 size=139
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int f8; int unkc; int unk10; int unk14; int f18; int f1c; int f20; int f24; unsigned int f28; int f2c; int f30; void fn_10444192(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(void); int unk4; int unk8; int fc; };
extern int g_104bc1fc;
extern "C" __declspec(dllimport) int __stdcall CloseHandle(int);

void S1::fn_10444192(void)
{
    S2 *v2;
    int v3;
    int v10;

    if (!this->f8) {
        return;
    }
    for (v3 = 0; v3 < this->f0; v3++) {
        if (!(!(v2 = (S2 *)((int *)this->f8)[v3]) || (v2->fc != 6))) {
            v2->vf3();
        }
    }
    if (this->f1c) {
        CloseHandle(this->f1c);
        this->f1c = 0;
    }
    if (this->f20 != 0) {
        CloseHandle(this->f20);
        this->f20 = 0;
    }
    if (this->f28 != 0) {
        CloseHandle(this->f28);
        this->f28 = 0;
    }
    if (this->f30 != 0) {
        CloseHandle(this->f30);
        this->f30 = 0;
    }
    if (this->f24 != 0) {
        CloseHandle(this->f24);
        this->f24 = 0;
    }
    if (this->f2c != 0) {
        CloseHandle(this->f2c);
        this->f2c = 0;
    }
    if (v10 = this->f18) {
        CloseHandle(v10);
        this->f18 = 0;
    }
}
