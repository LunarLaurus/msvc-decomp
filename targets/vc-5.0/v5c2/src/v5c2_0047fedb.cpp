// 0x0047fedb MATCH flags=/O2 /Oy /G5 /Gy size=49
__declspec(dllimport) int __cdecl h4_qinit(void *, int, void *);
__declspec(dllimport) void *__cdecl h4_qalloc(int);
__declspec(dllimport) int __cdecl h4_qget(void *, void *, void **);
__declspec(dllimport) void __cdecl h4_qfree(void *);

unsigned int __fastcall H4_ReadU15(unsigned short **pp)
{
    unsigned short w;
    (*pp)++;
    w = (*pp)[-1];
    if (w & 0x8000) {
        unsigned int hi;
        (*pp)++;
        hi = (*pp)[-1];
        return (w & ~0x8000) | ((unsigned int)hi << 15);
    }
    return w;
}

__declspec(dllimport) char *__cdecl h4_strchr(const char *s, int c);
