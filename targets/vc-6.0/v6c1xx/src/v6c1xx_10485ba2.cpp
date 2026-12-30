// 0x10485ba2 MATCH flags=/Gy /O2 /Oy /G5 size=203
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct TW9X_494 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0();
    virtual int vd4();
    uchar pad_4[0xd4];
    int fd8;
    int fdc;
    int fe0;
    uchar pad_e4[0x48];
    int f12c;
    int m_491cc2(int a, int* out);
};
int TW9X_494::m_491cc2(int a, int* out);

extern int g_104d23d4;
extern int g_104d2188;
extern int g_104d23a8;
extern const char g_104cacac[];
extern const char g_104c0e90[];
extern const char g_104cac98[];
extern void fn_104554b0(const char* s);
extern "C" __declspec(dllimport) int __stdcall CreateSemaphoreA(int a, int b, int c, int d);
extern "C" __declspec(dllimport) uint __stdcall WaitForSingleObject(int h, uint ms);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(int h);
extern "C" __declspec(dllimport) void __stdcall ExitProcess(uint code);

void __stdcall tw9x_486fe3(int unused) {
    (void)unused;
    if (g_104d23d4)
        return;
    g_104d23d4 = CreateSemaphoreA(0, 0, 1, 0);
    if (!g_104d23d4)
        return;
    g_104d23a8 = 1;
    if (g_104d2188 != 8) {
        if (WaitForSingleObject(g_104d23d4, 4000) == 0x102) {
            fn_104554b0(g_104cacac);
            int i;
            for (i = 0; i < 30; i++) {
                if (g_104d2188 == 8) break;
                if (WaitForSingleObject(g_104d23d4, 2000) != 0x102) break;
                fn_104554b0(g_104c0e90);
            }
            fn_104554b0(g_104cac98);
            if (i >= 30)
                ExitProcess(0x8000);
        }
    }
    CloseHandle(g_104d23d4);
    g_104d23d4 = 0;
}
