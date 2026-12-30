// 0x00403925 MATCH flags=/O1 /MD size=264
#include <windows.h>
#include <string.h>

extern "C" char g_004074e4[], g_004074dc[], g_004074d8[], g_004074d4[], g_004074cc[];
extern "C" void *fn_00405f91(unsigned int);
extern "C" void fn_00405fae(void *);
extern "C" char *fn_00405e43(int);
extern "C" void fn_00405b55(int, const char *, ...);
extern "C" int fn_00405adc(unsigned int, char *, unsigned int);
extern "C" DWORD __stdcall fn_004063e5(char *, DWORD *);
extern "C" BOOL __stdcall fn_004063d3(char *, DWORD, DWORD, void *);
extern "C" BOOL __stdcall fn_004063c1(void *, char *, void **, UINT *);

extern "C" void fn_00403925(char *path)
{
    char text[32];
    UINT length;
    DWORD handle;
    VS_FIXEDFILEINFO *info;
    void *data;
    DWORD size;
    unsigned int major, minor, build, revision;
    int n;

    size = fn_004063e5(path, &handle);
    if (size) {
        data = fn_00405f91(size);
        if (fn_004063d3(path, 0, size, data) && fn_004063c1(data, g_004074e4, (void **)&info, &length)) {
            major = info->dwFileVersionMS / 65536;
            minor = info->dwFileVersionMS & 0xffff;
            build = info->dwFileVersionLS / 65536;
            revision = info->dwFileVersionLS & 0xffff;
            text[0] = ' ';
            n = fn_00405adc(major, text + 1, 10);
            fn_00405b55(2, g_004074dc, fn_00405e43(311), text + n - 1);
            text[0] = '0';
            n = fn_00405adc(minor, text + 1, 10);
            fn_00405b55(2, g_004074d8, text + n - 1);
            strcpy(text, g_004074d4);
            n = fn_00405adc(build, text + 3, 10);
            fn_00405b55(2, g_004074cc, text + n - 1, revision);
        }
        fn_00405fae(data);
    }
}
