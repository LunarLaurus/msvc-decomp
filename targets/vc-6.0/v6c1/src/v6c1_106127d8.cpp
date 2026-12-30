// 0x106127d8 OPEN flags=/O2 size=79
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; int unkc; S2 *f10; int f14; int unk18; char f1c; char fn_106127d8(S2 *, int); int fn_10612875(void); };
struct S2 { int unk0; int unk4; int unk8; unsigned char fc_0 : 1; unsigned char fc_1 : 7; };
int fn_10612827(S2 *);
extern "C" __declspec(dllimport) int __stdcall VirtualAlloc(int, int, int, int);

char S1::fn_106127d8(S2 *p1, int p2)
{
    int v0;
    int v1;

    this->f10 = p1;
    v0 = fn_10612827(p1);
    this->f14 = v0;
    v1 = VirtualAlloc(p2, v0, (p1->fc_0 << 20) | 0x2000, 4);
    this->f8 = v1;
    if (v1) {
        this->f1c = 0;
        this->fn_10612875();
        return 1;
    }
    return 0;
}
