// 0x1064b48b MATCH flags=/O2 size=141
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; };
struct S2 { int f0; int unk4; int f8; int unkc; int f10; int f14; int f18; void fn_1064b48b(int, int); int fn_1064b518(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_1066c86c;
int fn_10642532(int, int, int);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(int);
extern "C" __declspec(dllimport) int __stdcall CreateFileA(int, int, int, int, int, int, int);

void S2::fn_1064b48b(int p1, int p2)
{
    int v0;
    int v2;

    this->f10 = p1;
    this->f14 = p2;
    this->f18 = v0 = CreateFileA(p1, 0x40000000, 3, 0, 3, 0x8000000, 0);
    g_1066c86c = v0;
    if (v0 == -1) {
        fn_10642532(0x53, 0x158, this->f10);
    }
    this->fn_1064b518();
    for (v2 = 0; v2 < this->f0; v2++) {
        ((int (__stdcall *)(int))((S1 *)((int *)this->f8)[v2])->f0->f10)(this->f18);
    }
    this->fn_1064b518();
    CloseHandle(this->f18);
    this->f18 = 0;
}
