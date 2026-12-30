// 0x10601026 OPEN flags=/O2 size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; unsigned int f4; int f8; int fc; S2 *f10; int f14; char fn_10601026(void); };
struct S2 { int unk0; int unk4; int f8; };
int fn_1064258b(int);
extern "C" __declspec(dllimport) int __stdcall VirtualAlloc(int, int, int, int);

char S1::fn_10601026(void)
{
    int v0;
    int v2;

    if ((this->f0 - this->f8) > this->f14) {
        goto L1064a516;
    }
    while (1) {
        v2 = this->f10->f8;
        v0 = (this->f0 - this->f4 + v2 - 1) & ~(v2 - 1);
        if (VirtualAlloc(this->f4, v0, 0x1000, 4)) {
            this->f4 += v0;
            this->fc += v0;
            return 1;
        }
        fn_1064258b(0x3c);
        this->f4 += v0;
        this->fc += v0;
        return 1;
L1064a516:
        fn_1064258b(0x4c);
    }
    return 1;
}
