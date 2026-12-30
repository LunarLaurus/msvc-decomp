// 0x106157bd OPEN flags=/O2 size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern "C" int __cdecl strcmp(const char *, const char *);
extern "C" unsigned int __cdecl strlen(const char *);
extern "C" char *__cdecl strcpy(char *, const char *);
extern "C" void *__cdecl memcpy(void *, const void *, unsigned int);
extern "C" void *__cdecl memset(void *, int, unsigned int);
extern "C" int __cdecl memcmp(const void *, const void *, unsigned int);
extern int g_1065efc8;
extern int g_1066585c;
extern "C" __declspec(dllimport) int strrchr(int, int);

void fn_106157bd(int p1)
{
    int *v1;
    int v2;
    int v0;

    v1 = &g_1065efc8;
    memcpy((void *)p1, (void *)v1, v2 = (v0 = strrchr((int)v1, 0x2e)) ? v0 - (int)v1 : strlen((const char *)v1) + 1);
    *(int *)(v2 + p1) = g_1066585c;
}
