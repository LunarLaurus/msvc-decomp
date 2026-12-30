// 0x10645563 MATCH flags=/O2 size=52
struct S1;
struct S1 { int unk0; int unk4; int f8; int fc; int f10; int fn_10645563(void); };
unsigned int fn_1062a0df(void);
extern "C" __declspec(dllimport) int SigForPbCb(int, int, int);

int S1::fn_10645563(void)
{
    int v0;
    int v2;
    int v4;

    v0 = fn_1062a0df();
    v2 = v0 - this->f10;
    this->f8 = SigForPbCb(this->f10, v2, this->f8);
    v4 = this->fc + v2;
    this->fc = v4;
    this->f10 = v0;
    return v4;
}
