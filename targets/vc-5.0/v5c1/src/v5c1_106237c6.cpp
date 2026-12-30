// 0x106237c6 OPEN flags=/O2 size=103
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; int fc; int unk10; int unk14; int unk18; int f1c; void fn_106237c6(void); };
struct S2 { int f0; int unk4[63]; };
extern int g_1065d198;
extern int g_1065d1cc;
int fn_10622f08(S2 *, int, int, int);
int fn_10624f6a(S2 *);
int fn_10625eef(int);
extern "C" __declspec(dllimport) int GetLastError(void);
extern "C" __declspec(dllimport) int __stdcall UnmapViewOfFile(int);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(int, int, int);

void S1::fn_106237c6(void)
{
    S2 loc256;

    if (this->f8) {
        if ((this->fc > 0) && !VirtualFree(this->f8, this->fc, 0x4000)) {
            fn_10622f08(&loc256, fn_10625eef(0x38e), 0x100, GetLastError());
            fn_10624f6a(&loc256);
        }
        if (this->f1c != 0) {
            if (UnmapViewOfFile(this->f8) == 0) {
                fn_10622f08(&loc256, fn_10625eef(0x38e), 0x100, GetLastError());
                fn_10624f6a(&loc256);
            }
            goto L1062381c;
        }
        if (!VirtualFree(this->f8, 0, 0x8000)) {
            fn_10622f08(&loc256, fn_10625eef(0x38e), 0x100, GetLastError());
            fn_10624f6a(&loc256);
            goto L1062381c;
        }
L1062381c:
        this->f8 = 0;
    }
}
