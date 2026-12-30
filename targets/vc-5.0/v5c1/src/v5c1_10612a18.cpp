// 0x10612a18 OPEN flags=/O2 size=98
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; int unkc; S2 *f10; int f14; int unk18; int f1c; int fn_10612a18(S2 *, int); int fn_10612ab2(void); };
struct S2 { int unk0; int unk4; int unk8; int fc; };
int fn_10612a7a(S2 *);
extern "C" __declspec(dllimport) int __stdcall VirtualAlloc(int, int, int, int);

int S1::fn_10612a18(S2 *p1, int p2)
{
    int v0;
    int v1;

    this->f10 = p1;
    this->f14 = v0 = fn_10612a7a(p1);
    this->f8 = v1 = VirtualAlloc(p2, v0, (char)((p1->fc << 0x1f) >> 0x1f) != 0 ? 0x102000 : 0x2000, 4);
    if (!v1) {
        return 0;
    }
    this->f1c = 0;
    this->fn_10612ab2();
    return 1;
}
