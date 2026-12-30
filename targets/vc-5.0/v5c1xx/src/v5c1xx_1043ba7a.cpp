// 0x1043ba7a OPEN flags=/O2 size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern "C" int __cdecl strcmp(const char *, const char *);
extern "C" unsigned int __cdecl strlen(const char *);
extern "C" char *__cdecl strcpy(char *, const char *);
extern "C" void *__cdecl memcpy(void *, const void *, unsigned int);
extern "C" void *__cdecl memset(void *, int, unsigned int);
extern "C" int __cdecl memcmp(const void *, const void *, unsigned int);
extern int g_104cd170;
extern int g_104d6a68;
extern "C" __declspec(dllimport) int strrchr(int, int);

int fn_1043ba7a(int p1)
{
    int v0;
    int v1;

    if (v0 = strrchr((int)&g_104cd170, 0x2e)) {
        v1 = v0 - (int)&g_104cd170;
L1043ba9a:
        memcpy((void *)p1, (void *)&g_104cd170, v1);
        *(int *)(v1 + p1) = g_104d6a68;
        return v1;
    }
    v1 = strlen((const char *)&g_104cd170) + 1;
    goto L1043ba9a;
}
