// 0x10443c23 OPEN flags=/O2 size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; char fc; char unkd; short unke; int f10; };
struct S2 { int f0; int unk4[127]; };
int fn_10488d3b(int, int, int);
extern "C" __declspec(dllimport) int _write(int, S2 *, int);
extern "C" __declspec(dllimport) int fflush(S1 *);

char fn_10443c23(S1 *p1)
{
    char v0;
    S2 loc512;

    fflush(p1);
    if ((v0 = p1->fc) & 0x20) {
        goto L1048a1fa;
    }
    for (; ; v0 = fn_10488d3b(0x55, 0x153, 0)) {
        return v0;
L1048a1fa:
        _write(p1->f10, &loc512, 0x200);
    }
}
