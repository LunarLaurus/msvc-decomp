// 0x10491f5a MATCH flags=/O2 size=79
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; unsigned char fc; char unkd; short unke; int f10; };
struct S2 { int f0; int unk4[127]; };
int fn_104919ab(int, int, int);
extern "C" __declspec(dllimport) int _write(int, S2 *, int);
extern "C" __declspec(dllimport) int fflush(S1 *);

char fn_10491f5a(S1 *p1)
{
    S2 loc512;

    fflush(p1);
    if (p1->fc & 0x20) {
        _write(p1->f10, &loc512, 0x200);
        return fn_104919ab(0x55, 0x153, 0);
    }
    return p1->fc;
}
