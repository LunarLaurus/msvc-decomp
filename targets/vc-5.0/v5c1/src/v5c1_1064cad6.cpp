// 0x1064cad6 OPEN flags=/O2 size=143
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int f18; int f1c; int unk20; int unk24; int f28; int unk2c; int unk30; int unk34; int f38; int fn_1064cad6(int, int); int fn_1064cb65(int); int fn_1064cbf3(void); };
extern int g_1065d1c4;
extern int g_1065f974;
int fn_10646223(int);
extern "C" __declspec(dllimport) int __stdcall VirtualAlloc(int, int, int, int);

int S1::fn_1064cad6(int p1, int p2)
{
    this->f28 = VirtualAlloc(0, this->f1c, 0x102000, 4);
    this->f38 = 1;
    if (g_1065f974) {
        this->fn_1064cbf3();
    }
    if (this->f28 == this->f18) {
        this->fc = 6;
        goto L1064cb28;
    }
    if (this->f28 == 0) {
        fn_10646223(0x3c);
    }
    this->fc = 5;
L1064cb28:
    if (VirtualAlloc(this->f28, this->f1c, 0x1000, 4) != this->f28) {
        fn_10646223(0x3c);
    }
    this->fn_1064cb65(p1);
    return this->fc;
}
