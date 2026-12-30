// 0x1064ae3b MATCH flags=/O2 size=89
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int f8; int fc; int unk10; int unk14; int f18; int f1c; int f20; int unk24; int f28; int unk2c; int unk30; int unk34; int unk38; S2 *f3c; int fn_1064ac23(int); int fn_1064ae3b(int); };
struct S2 { int fn_1064a2a4(void); };
extern "C" __declspec(dllimport) int __stdcall VirtualProtect(int, int, int, int);

int S1::fn_1064ae3b(int p1)
{
    this->f18 = this->f28;
    if (this->f3c) {
        if (this->f20 != 0) {
            goto L1064ae5a;
        }
        this->f20 = this->f3c->fn_1064a2a4();
    }
L1064ae5a:
    if (this->f8 != 4) {
        this->fn_1064ac23(p1);
    }
    this->fc = 6;
    return this->f8 != 1 ? this->f8 : VirtualProtect(this->f18, this->f1c, 2, (int)&p1);
}
