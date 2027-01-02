// 0x004894ca MATCH flags=/O2 /Oy /G5 /Oa /Gy size=204
extern void *g_0049e6ac;
extern int g_0049dde8;
extern char g_0049dde4[];
extern char g_0049de18[];
extern char g_0049b804[];
__declspec(dllimport) int __cdecl ow3_fseek(void *fp, int off, int origin);
__declspec(dllimport) void *__cdecl ow3_malloc(unsigned int sz);
__declspec(dllimport) unsigned int __cdecl ow3_fread(void *buf, unsigned int sz, unsigned int cnt, void *fp);
__declspec(dllimport) unsigned int __cdecl ow3_fwrite(const void *buf, unsigned int sz, unsigned int cnt, void *fp);
__declspec(dllimport) void __cdecl ow3_free(void *p);
void *__fastcall fn_0048a39b(void *seg);
extern "C" __declspec(dllimport) int __cdecl printf(const char *, ...);
void __fastcall fn_004891e4(int col);
char *__fastcall fn_0041fd9e(void *sym);
int __fastcall fn_00489398(void *sym, int flag);

void __fastcall Ow3EmitAsmBssSym(unsigned char *sym) {
    if ((sym[0x31] & 4) && !(sym[0x31] & 2)) {
        if ((sym[4] == 4 && (*(unsigned int *)(sym + 0x36) & 0xf0) == 0x50) ||
            (sym[4] == 1 && (*(unsigned int *)(sym + 0x36) & 0x780) == 0x80)) {
            g_0049e6ac = fn_0048a39b(g_0049e6ac);
            g_0049dde8 += printf(g_0049de18);
            fn_004891e4(8);
            g_0049dde8 += printf(g_0049b804, fn_0041fd9e(sym));
            if ((*(char **)(sym + 0x18))[0] == '?') {
                fn_00489398(sym, 1);
            }
            g_0049dde8 = 0;
            printf(g_0049dde4);
        }
    }
}
