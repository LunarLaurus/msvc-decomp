// 0x10494aa8 OPEN flags=/O2 size=140
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int f18; int f1c; int unk20; int unk24; int f28; int unk2c; int unk30; int unk34; unsigned char f38; int fn_10494aa8(int, int); int fn_10494b34(int); int fn_10494bf2(void); };
extern int g_104bc228;
extern unsigned char g_104d2814;
int fn_10488dd4(int);
extern "C" __declspec(dllimport) int __stdcall VirtualAlloc(int, int, int, int);

int S1::fn_10494aa8(int p1, int p2)
{
    this->f28 = VirtualAlloc(0, this->f1c, 0x102000, 4);
    this->f38 = 1;
    if (g_104d2814) {
        this->fn_10494bf2();
    }
    if (this->f28 == this->f18) {
        this->fc = 6;
        goto L10494af7;
    }
    if (this->f28 == 0) {
        fn_10488dd4(0x3c);
    }
    this->fc = 5;
L10494af7:
    if (VirtualAlloc(this->f28, this->f1c, 0x1000, 4) != this->f28) {
        fn_10488dd4(0x3c);
    }
    this->fn_10494b34(p1);
    return this->fc;
}
