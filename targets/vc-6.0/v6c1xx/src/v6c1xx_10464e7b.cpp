// 0x10464e7b MATCH flags=/O2 size=51
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; };
extern "C" __declspec(dllimport) int _fstat(int, S2 *);

int fn_10464e7b(int p1, S1 *p2)
{
    S2 loc36;

    if (_fstat(p1, &loc36) == 0) {
        p2->f0 = loc36.f1c;
        return 1;
    }
    return 0;
}
