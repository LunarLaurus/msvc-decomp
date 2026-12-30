// 0x1064ab09 OPEN flags=/O2 size=140
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int f18; int f1c; int unk20; int unk24; int f28; int unk2c; int unk30; int unk34; unsigned char f38; int fn_1064ab09(int, int); int fn_1064ab95(int); int fn_1064ac95(void); };
extern int g_106521dc;
extern unsigned char g_1065e564;
int fn_1064258b(int);
extern "C" __declspec(dllimport) int __stdcall VirtualAlloc(int, int, int, int);

int S1::fn_1064ab09(int p1, int p2)
{
    this->f28 = VirtualAlloc(0, this->f1c, 0x102000, 4);
    this->f38 = 1;
    if (g_1065e564) {
        this->fn_1064ac95();
    }
    if (this->f28 == this->f18) {
        this->fc = 6;
        goto L1064ab58;
    }
    if (this->f28 == 0) {
        fn_1064258b(0x3c);
    }
    this->fc = 5;
L1064ab58:
    if (VirtualAlloc(this->f28, this->f1c, 0x1000, 4) != this->f28) {
        fn_1064258b(0x3c);
    }
    this->fn_1064ab95(p1);
    return this->fc;
}
