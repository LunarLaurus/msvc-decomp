// 0x10443b3c OPEN flags=/O2 size=103
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; int fc; int unk10; int unk14; int unk18; unsigned char f1c; void fn_10443b3c(void); };
struct S2 { int f0; int unk4[63]; };
extern int g_104bc1e4;
extern int g_104bc22c;
int fn_1043ccb8(S2 *, int, int, int);
int fn_104554b0(S2 *);
int fn_10488c71(int);
extern "C" __declspec(dllimport) int GetLastError(void);
extern "C" __declspec(dllimport) int __stdcall UnmapViewOfFile(int);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(int, int, int);

void S1::fn_10443b3c(void)
{
    S2 loc256;

    if (this->f8) {
        if ((this->fc > 0) && !VirtualFree(this->f8, this->fc, 0x4000)) {
            fn_1043ccb8(&loc256, fn_10488c71(0x38e), 0x100, GetLastError());
            fn_104554b0(&loc256);
            goto L10443b72;
        }
L10443b72:
        if (this->f1c != 0) {
            if (UnmapViewOfFile(this->f8) == 0) {
                fn_1043ccb8(&loc256, fn_10488c71(0x38e), 0x100, GetLastError());
                fn_104554b0(&loc256);
            }
            goto L10443b92;
        }
        if (!VirtualFree(this->f8, 0, 0x8000)) {
            fn_1043ccb8(&loc256, fn_10488c71(0x38e), 0x100, GetLastError());
            fn_104554b0(&loc256);
            goto L10443b92;
        }
L10443b92:
        this->f8 = 0;
    }
}
