// 0x1048cb2a MATCH flags=/O2 size=52
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; int fc; int f10; int fn_1048cb2a(void); };
int fn_1045d87d(void);
extern "C" __declspec(dllimport) int SigForPbCb(int, int, int);

int S1::fn_1048cb2a(void)
{
    int v0;
    int v2;
    int v4;

    v0 = fn_1045d87d();
    v2 = v0 - this->f10;
    this->f8 = SigForPbCb(this->f10, v2, this->f8);
    v4 = this->fc + v2;
    this->fc = v4;
    this->f10 = v0;
    return v4;
}
