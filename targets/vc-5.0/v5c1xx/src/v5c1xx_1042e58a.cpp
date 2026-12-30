// 0x1042e58a OPEN flags=/O2 size=103
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; int fc; int unk10; int unk14; int unk18; int f1c; void fn_1042e58a(void); };
struct S2 { int f0; int unk4[63]; };
extern int g_104c91cc;
extern int g_104c9208;
int fn_10433ed7(S2 *, int, int, int);
int fn_104809f9(S2 *);
int fn_104918ba(int);
extern "C" __declspec(dllimport) int GetLastError(void);
extern "C" __declspec(dllimport) int __stdcall UnmapViewOfFile(int);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(int, int, int);

void S1::fn_1042e58a(void)
{
    S2 loc256;

    if (this->f8) {
        if ((this->fc > 0) && !VirtualFree(this->f8, this->fc, 0x4000)) {
            fn_10433ed7(&loc256, fn_104918ba(0x38e), 0x100, GetLastError());
            fn_104809f9(&loc256);
            goto L1042e5c0;
        }
L1042e5c0:
        if (this->f1c != 0) {
            if (UnmapViewOfFile(this->f8) == 0) {
                fn_10433ed7(&loc256, fn_104918ba(0x38e), 0x100, GetLastError());
                fn_104809f9(&loc256);
            }
            goto L1042e5e0;
        }
        if (!VirtualFree(this->f8, 0, 0x8000)) {
            fn_10433ed7(&loc256, fn_104918ba(0x38e), 0x100, GetLastError());
            fn_104809f9(&loc256);
            goto L1042e5e0;
        }
L1042e5e0:
        this->f8 = 0;
    }
}
