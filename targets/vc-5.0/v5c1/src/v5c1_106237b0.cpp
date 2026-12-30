// 0x106237b0 OPEN flags=/O2 size=22
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int f8; int unkc; int unk10; int unk14; int f18; int f1c; int f20; int f24; unsigned int f28; int f2c; int f30; void fn_106237b0(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(void); int unk4; int unk8; int fc; };
extern unsigned int g_106521b0;
extern "C" __declspec(dllimport) int __stdcall CloseHandle(int);

void S1::fn_106237b0(void)
{
    int v0;
    int v5;
    S2 *v2;
    int v6;

    if (this->f8 != 0) {
        for (v0 = 0; v0 < this->f0; v0++) {
            if (v2 = (S2 *)*(v0 + (int *)this->f8)) {
                if (v2->fc != 6) {
                    goto L1064b3c9;
                }
                v2->vf3();
            }
L1064b3c9:
            ;
        }
        if (this->f1c) {
            CloseHandle(this->f1c);
            this->f1c = 0;
        }
        if (v5 = this->f20) {
            CloseHandle(v5);
            this->f20 = 0;
        }
        if (v6 = this->f28) {
            CloseHandle(v6);
            this->f28 = 0;
        }
        if (this->f30) {
            CloseHandle(this->f30);
            this->f30 = 0;
        }
        if (this->f24) {
            CloseHandle(this->f24);
            this->f24 = 0;
        }
        if (this->f2c) {
            CloseHandle(this->f2c);
            this->f2c = 0;
        }
        if (!this->f18) {
            return;
        }
        CloseHandle(this->f18);
        this->f18 = 0;
    }
}
