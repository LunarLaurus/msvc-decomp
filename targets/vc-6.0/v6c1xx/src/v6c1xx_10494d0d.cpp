// 0x10494d0d MATCH flags=/O2 size=89
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; int fc; int unk10; int unk14; int f18; unsigned int f1c; int f20; int unk24; int f28; int unk2c; int unk30; int unk34; int unk38; S2 *f3c; int fn_10455036(int); int fn_10494d0d(int); };
struct S2 { int fn_104945cf(void); };
extern "C" __declspec(dllimport) int __stdcall VirtualProtect(int, int, int, int);

int S1::fn_10494d0d(int p1)
{
    this->f18 = this->f28;
    if (this->f3c) {
        if (this->f20 != 0) {
            goto L10494d2c;
        }
        this->f20 = this->f3c->fn_104945cf();
    }
L10494d2c:
    if (this->f8 != 4) {
        this->fn_10455036(p1);
    }
    this->fc = 6;
    return this->f8 == 1 ? VirtualProtect(this->f18, this->f1c, 2, (int)&p1) : this->f8;
}
