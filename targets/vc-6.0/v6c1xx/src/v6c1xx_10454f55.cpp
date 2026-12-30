// 0x10454f55 OPEN flags=/O2 size=126
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; };
struct S2 { int f0; int unk4; int f8; int unkc; int f10; int f14; int f18; void fn_10454f55(int, int); int fn_1045392c(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_104e33a8;
int fn_10488d7b(int, int, int);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(int);
extern "C" __declspec(dllimport) int __stdcall CreateFileA(int, int, int, int, int, int, int);

void S2::fn_10454f55(int p1, int p2)
{
    int v0;
    int v2;

    this->f10 = p1;
    this->f14 = p2;
    this->f18 = v0 = CreateFileA(p1, 0x40000000, 3, 0, 3, 0x8000000, 0);
    g_104e33a8 = v0;
    if (-1 == v0) {
        fn_10488d7b(0x53, 0x158, this->f10);
    }
    this->fn_1045392c();
    for (v2 = 0; v2 < this->f0; v2++) {
        ((int (__stdcall *)(int))((S1 *)((int *)this->f8)[v2])->f0->f10)(this->f18);
    }
    this->fn_1045392c();
    CloseHandle(this->f18);
    this->f18 = 0;
}
