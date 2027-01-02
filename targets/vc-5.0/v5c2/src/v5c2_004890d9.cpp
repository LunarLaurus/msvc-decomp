// 0x004890d9 MATCH flags=/O2 /Oy /G5 /Ow /Gy size=179
struct O1_IOBUF {
    unsigned char *ptr;
    int cnt;
};

__declspec(dllimport) int __cdecl o1_filbuf(O1_IOBUF *f);

struct O1_SRC_CACHE {
    struct O1_SRC_CACHE *next;
    const char *path;
    void *fp;
    unsigned int saved_line;
    unsigned int cur_line;
    int open_flag;
};

struct O1_LN_NODE {
    struct O1_LN_NODE *next;
    unsigned char p04[0x0c];
    unsigned short line_off;
};

struct O1_LN_BLK {
    unsigned char p00[0x1c];
    O1_LN_NODE *head;
};

struct O1_LN_OWNER {
    unsigned char p00[0x08];
    O1_LN_BLK **hp;
    unsigned char p0c[0x18];
    unsigned int base_off;
};

extern O1_SRC_CACHE *g_0049e6b0;
extern unsigned int g_0049e6a8;
extern int g_0049e4b8;
extern unsigned int g_0049e4bc;
extern unsigned int g_0049e6a0;
extern const char *g_0049e4b4;
extern const char *g_00490bf4;
extern unsigned int g_0048e004;
__declspec(dllimport) int __cdecl o1_fclose(void *fp);
__declspec(dllimport) void *__cdecl o1_fopen(const char *p, const char *m);
unsigned int __fastcall fn_00435908(unsigned int off, const char **out);
void __fastcall fn_00488e81(const char *path);
void __fastcall fn_0048904c(unsigned int line);

void __fastcall O1_EmitLineNums(O1_LN_OWNER *owner)
{
    O1_SRC_CACHE *c;
    unsigned int prev;
    O1_LN_NODE *n;

    g_0049e6a8 = 0;
    g_0049e6a0 = 0;
    g_0049e4b8 = 0;
    g_0049e4bc = 0;
    for (c = g_0049e6b0; c != 0; c = c->next) {
        c->saved_line = 0;
    }
    g_0048e004 = 0;
    prev = 0;
    for (n = (*owner->hp)->head; n != 0; n = n->next) {
        if (n->line_off != 0) {
            unsigned int ln = fn_00435908(owner->base_off + n->line_off, &g_00490bf4);
            g_0048e004 = ln;
            if (g_00490bf4 != g_0049e4b4) {
                fn_00488e81(g_00490bf4);
                g_0049e4b4 = g_00490bf4;
                fn_0048904c(g_0048e004 - 1);
                ln = g_0048e004;
            }
            if (prev != ln) {
                prev = ln;
                fn_0048904c(ln);
            }
        }
    }
}
