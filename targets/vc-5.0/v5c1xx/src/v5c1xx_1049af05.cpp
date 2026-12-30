// 0x1049af05 OPEN flags=/O2 size=304
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { S5 *fn_1044f8d1(S6 *, S4 *); };
struct S2 { int fn_1041d738(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int); };
struct S4 { int f0; S5 *f4; int f8; int unkc; int f10; int unk14; int f18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; S6 *f38; int fn_1044f9de(void); unsigned char fn_1049af05(void); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual int vf4(int); };
struct S6 { int fn_1042e58a(void); };
extern int g_104c5388;
extern S1 *g_104c6520;
extern int g_104c6524;
int fn_104919ec(int, int, int);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(int);
extern "C" __declspec(dllimport) int __stdcall CreateFileA(int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall SetFilePointer(int, int, int, int);

unsigned char S4::fn_1049af05(void)
{
    S5 *v2;
    S1 *v1;
    int v0;
    int v4;
    int v6;

    this->f18 = v0 = CreateFileA(this->f10, 0x40000000, 3, 0, 3, 0x8000000, 0);
    g_104c5388 = v0;
    if (v0 == -1) {
        fn_104919ec(0x53, 0x158, this->f10);
    }
    if (this->f38 && (this->f4 == 0)) {
        v1 = g_104c6520;
        g_104c6520 += 0x4c;
        if (((int)v1 + 0x4c) > (unsigned int)g_104c6524) {
            ((S2 *)&g_104c6520)->fn_1041d738();
        }
        if (!v1) {
            v2 = 0;
            goto L104954bf;
        }
        v2 = v1->fn_1044f8d1(this->f38, this);
L104954bf:
        this->f4 = v2;
        if ((g_104c5388 = SetFilePointer(this->f18, 0, 0, 2)) == -1) {
            fn_104919ec(0x56, 0x158, this->f10);
        }
        this->f4->vf4(this->f18);
    }
    for (v4 = 0; v4 < this->f0; v4++) {
        ((S3 *)((int *)this->f8)[v4])->vf5(this->f18);
    }
    this->fn_1044f9de();
    if (this->f38) {
        this->f38->fn_1042e58a();
        this->f38 = 0;
    }
    g_104c5388 = v6 = CloseHandle(this->f18);
    if (v6 == 0) {
        v6 = fn_104919ec(0x52, 0x158, this->f10);
    }
    this->f18 = 0;
    return v6;
}
