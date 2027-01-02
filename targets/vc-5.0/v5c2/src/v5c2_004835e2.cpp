// 0x004835e2 MATCH flags=/O2 /Oy /G5 /Gy size=129
struct HP5_OPND {
    struct HP5_OPND *next;
    unsigned int opcode;
    unsigned char kind;
    unsigned char flags09;
    unsigned short type_flags;
    struct HP5_OPND *prev;
    unsigned short line;
    unsigned char pad12;
    unsigned char flag13;
    void *sym;
    struct HP5_OPND *child18;
    struct HP5_OPND *child1c;
    struct HP5_OPND *ptr20;
};

struct HP5_IOB {
    unsigned char data[0x20];
};

struct HP5_CTX_NODE {
    unsigned char pad00[0x08];
    HP5_OPND **f08;
};

__declspec(dllimport) HP5_IOB hp5_iob[];
__declspec(dllimport) unsigned int __cdecl hp5_fwrite(const void *ptr, unsigned int sz, unsigned int cnt, void *fp);
__declspec(dllimport) unsigned int __cdecl hp5_fread(void *buf, unsigned int sz, unsigned int cnt, void *fp);
__declspec(dllimport) int __stdcall hp5_load_string_a(void *hinst, unsigned int id, char *buf, int len);
extern int g_0049e4a8;
extern int g_0049e2e8;
void __fastcall fn_0040220a(HP5_OPND *op);
HP5_OPND *__fastcall fn_00401471(unsigned int t, __int64 val);
HP5_OPND *__fastcall fn_0040d95f(unsigned int opc, unsigned int t, HP5_OPND *a, void *cb, int line);
HP5_OPND *__fastcall fn_0042bf89(unsigned int opc, unsigned int t, HP5_OPND *a);
void __fastcall fn_0040180e(void);

void __fastcall Hp5StripAndEmitZeroOp(HP5_CTX_NODE *ctx) {
    HP5_OPND *cur = (*ctx->f08)->child1c;
    while (cur != 0) {
        HP5_OPND *next = cur->next;
        if (cur->opcode == 0x15c || cur->opcode == 0x16a || cur->opcode == 0x16b) {
            fn_0040220a(cur);
        }
        cur = next;
    }
    if (g_0049e4a8 && g_0049e2e8) {
        HP5_OPND *n = fn_0040d95f(5, 0x1004, fn_00401471(0x1004, 0), (void *)fn_0040180e, g_0049e4a8);
        n = fn_0042bf89(8, 0x1004, n);
        n->line = 0;
    }
}
