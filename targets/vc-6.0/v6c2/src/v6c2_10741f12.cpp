// 0x10741f12 OPEN flags=/O2 /Gr /Oa size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// readsym in the debug symbols of a later release of this program.
#pragma pack(push, 1)
struct SYMBOL {
    int unk0;
    unsigned char f4;
    char unk5[7];
    int fc;
    int f10;
    int f14;
    const char *f18;
    int unk1c[2];
    int f24;
    int f28;
    int f2c;
    unsigned char f30;
    char unk31[5];
    union {
        int f36;
        struct {
            unsigned f36_0 : 4;
            unsigned f36_4 : 3;
            unsigned f36_7 : 4;
            unsigned f36_11 : 1;
            unsigned f36_12 : 1;
            unsigned f36_13 : 1;
            unsigned f36_14 : 1;
            unsigned f36_15 : 1;
            unsigned f36_16 : 1;
        };
        struct {
            unsigned f36_low : 4;
            unsigned f36_kind : 4;
        };
    };
    union {
        int f3a;
        struct {
            char unk3a[2];
            char f3c;
        };
    };
    union {
        SYMBOL *f3e;
        unsigned f3e_0 : 1;
        struct {
            char unk3e[2];
            int f40;
        };
        struct {
            char unk3e_[4];
            unsigned char f42;
            char unk43;
            unsigned char f44;
            char unk45;
            int f46;
            char f4a;
        };
    };
    int unk4b;
    int f4f;
    int f53;
    char unk57[20];
    short f6b;
    short f6d;
    int unk6f;
    int f73;
    int f77;
};
#pragma pack(pop)
struct STREAM {
    void *f0;
    int f4;
    int unk8;
    int fc;
    int f10;
    int unk14[3];
};

extern char g_107999a4[];
extern SYMBOL g_10799928;
extern char g_107a0132[];
extern int g_1079b1dc;
extern int g_107ac05c;
extern int g_107ac10c;
extern SYMBOL *g_107ac378;
extern int g_107ac6a8;
extern int g_107ac6c8;
extern int g_107ac6cc;
extern int g_107ac6d0;
extern int g_107ac6d4;
extern int g_107ac6dc;
extern int g_107ac6e0;
extern STREAM *g_107ae274;
extern "C" __declspec(dllimport) int __cdecl strncmp(const char *, const char *, unsigned int);
extern "C" __declspec(dllimport) void __cdecl free(void *);
extern "C" void *__cdecl memset(void *, int, unsigned int);
extern "C" void *__cdecl memcpy(void *, const void *, unsigned int);
extern "C" unsigned int __cdecl strlen(const char *);
extern "C" char *__cdecl strcpy(char *, const char *);
SYMBOL *fn_107010f9(char, int);
void *fn_10701011(int, int);
int fn_10701126(int);
SYMBOL *fn_10740e7b(int);
char fn_10741986(void);
short fn_107419aa(void);
int fn_10741a35(void);
int fn_10741b10(void);
int fn_10741c05(char *, int);
void fn_10741c49(int);
void fn_107417d4(SYMBOL *);
void fn_107426e4(char *, int);
const char *fn_1074272d(SYMBOL *, char *, int);
void fn_10742935(SYMBOL *);
void __cdecl fn_10743278(int, int, ...);
void fn_10750e25(SYMBOL *);
void fn_10756876(int);
int fn_107572af(int, const char *, const char *, const char *);
void fn_1075f7a6(SYMBOL *, int);
void fn_1076a8ea(const char *, int);
int fn_10796635(void);
int fn_10797552(void *);
void *fn_10797582(char *, int *);

__inline int ReadFlags(void)
{
    if (g_107ac6d4)
        return fn_10796635();
    return fn_10741a35();
}

__inline int ReadType(void)
{
    if (g_107ac6a8)
        return fn_10741b10();
    return fn_107419aa();
}

#define SetStorage(symbol, storage) \
    do { \
        (symbol).f36_7 = (storage); \
    } while (0)

SYMBOL *fn_10741f12(SYMBOL *result)
{
    SYMBOL buffer;
    SYMBOL *symbol;
    const char *name;
    void *data;
    char kind;
    char scope;
    char subkind;
    int global;
    int key;
    int count;

    global = 0;
    kind = fn_10741986();
    switch (kind) {
    case 1:
    case 2:
        memset(&buffer, 0, sizeof(buffer));
        scope = fn_10741986();
        buffer.f4 = 1;
        buffer.f28 = fn_10741a35();
        buffer.f30 = fn_10741986();
        fn_107426e4(g_107999a4, 0x81e);
        fn_10742935(&buffer);
        fn_10741986();
        buffer.f3c = scope;
        buffer.f36_4 = fn_10741986();
        buffer.f36_7 = fn_10741986();
        buffer.f10 = fn_10741b10();
        if (g_107ac6d4)
            buffer.f14 = fn_10796635();
        else
            buffer.f14 = fn_10741a35();
        if (buffer.f36_4 == 3 || buffer.f36_4 == 1)
            buffer.f14 &= ~0x2000;
        if (buffer.f36_7 == 6 || buffer.f36_7 == 7) {
            SetStorage(buffer, 1);
            goto shared;
        } else if (buffer.f36_7 == 9) {
            SetStorage(buffer, 3);
shared:
            buffer.f36_11 = 1;
        } else if (buffer.f36_7 == 8) {
            buffer.f36_12 = 1;
            SetStorage(buffer, 2);
        }
        if (buffer.f14 & 0x200)
            g_107ac6e0 = buffer.f24 = fn_10741a35();
        else
            buffer.f24 = 0;
        if (g_107ac05c && buffer.f14 & 0x400 && g_107ac378) {
            buffer.f24 = g_107ac378->f24;
            if (g_107ac378->f14 & 0x20)
                buffer.f14 |= 0x20;
            buffer.f14 |= 0x200;
            buffer.f36_4 = 2;
        }
        if (buffer.f14 & 0x1000) {
            if (!buffer.f24) {
                buffer.f24 = 9;
                buffer.f14 |= 0x200;
            } else {
                name = fn_10740e7b(buffer.f24)->f18;
                if (strncmp(name, ".tls$", 5)) {
                    fn_10743278(1, 0x31a, g_107999a4, name, ".tls$");
                    buffer.f24 = 9;
                }
            }
        }
        buffer.f2c = ReadType();
        if (kind == 2) {
            buffer.f40 = fn_10741b10();
            if (buffer.f40)
                buffer.f36_16 = 1;
        }
        if (g_107999a4[0])
            buffer.f18 = fn_1074272d(&buffer, g_107999a4, 0);
        if (!result || (buffer.f4 == 1 && (buffer.f36_4 == 1 || buffer.f36_4 == 3))) {
            if (scope > 0)
                global = 1;
        }
        symbol = fn_107010f9(kind, global);
        count = fn_10701126(kind);
        memcpy(symbol, &buffer, count);
        if (symbol->f36_12)
            fn_10750e25(symbol);
        break;
    case 3:
        scope = fn_10741986();
        if (scope > 0)
            global = 1;
        symbol = fn_107010f9(kind, global);
        symbol->f4 = 3;
        symbol->f42 = scope;
        symbol->f28 = fn_10741a35();
        symbol->f30 = fn_10741986();
        fn_107426e4(g_107999a4, 0x81e);
        fn_107419aa();
        symbol->f3a = 0;
        symbol->f3e_0 = (unsigned)(fn_10741986() & 4) >> 2;
        if (g_107999a4[0])
            symbol->f18 = fn_1074272d(symbol, g_107999a4, global);
        break;
    case 4:
    case 14:
    case 16:
        key = fn_10741a35();
        subkind = fn_10741986();
        symbol = fn_107010f9(kind, 0);
        symbol->f4 = 4;
        symbol->f28 = key;
        symbol->f30 = subkind;
        fn_107426e4(g_107999a4, 0x81e);
        fn_10742935(symbol);
        symbol->f36_kind = fn_10741986();
        if (symbol->f36_kind == 6) {
            symbol->f36_kind = 4;
            fn_107417d4(symbol);
        } else if (symbol->f36_kind == 7 || symbol->f36_kind == 9) {
            symbol->f36_kind = 5;
            symbol->f36_11 = 1;
        } else if (symbol->f36_kind == 10) {
            symbol->f36_kind = 4;
            symbol->f36_12 = 1;
        }
        symbol->f3a = fn_10741b10();
        if (g_107ac6d4)
            symbol->f14 = fn_10796635();
        else
            symbol->f14 = fn_10741a35();
        symbol->f24 = symbol->f14 & 0x200 ? fn_10741a35() : 5;
        symbol->f2c = ReadType();
        if ((symbol->f14 & 0xc) == 0xc) {
            symbol->f4a = fn_10741986();
            symbol->f46 = fn_10741b10();
        }
        if (kind == 14) {
            symbol->f36_14 = 1;
            if ((symbol->f14 & 0xc) == 0xc)
                symbol->f77 = fn_10741b10();
            if (!g_107ac6d4) {
                symbol->f4f = fn_10741b10();
                symbol->f53 = fn_10741b10();
            }
            symbol->f6d = fn_107419aa();
            symbol->f73 = ReadFlags();
            symbol->f6b = fn_107419aa();
            if (g_107ac6d4) {
                symbol->f4f = fn_10741b10();
                fn_107419aa();
            }
            symbol->f14 |= g_107ac10c ? 0x20 : 0;
        } else if (kind == 16) {
            symbol->f36_15 = 1;
            symbol->f4f = fn_10741a35();
        }
        symbol->f18 = fn_1074272d(symbol, g_107999a4, 0);
        if (symbol->f36_12)
            fn_10750e25(symbol);
        break;
    case 7:
        if (fn_10741986() > 0)
            global = 1;
        symbol = fn_107010f9(kind, global);
        symbol->f28 = fn_10741a35();
        fn_107426e4(g_107999a4, 0x81e);
        symbol->f18 = fn_1074272d(symbol, g_107999a4, global);
        fn_10742935(symbol);
        fn_10741986();
        symbol->f10 = fn_10741b10();
        symbol->f36_7 = fn_10741986();
        symbol->fc = fn_10741b10();
        symbol->f2c = ReadType();
        symbol->f3a = fn_10741a35();
        symbol->f40 = fn_10741b10();
        if (symbol->f40)
            symbol->f36_16 = 1;
        fn_107417d4(symbol);
        break;
    case 8:
        if (fn_10741986() > 0)
            global = 1;
        symbol = fn_107010f9(kind, global);
        symbol->f28 = fn_10741a35();
        fn_107426e4(g_107999a4, 0x81e);
        symbol->f18 = fn_1074272d(symbol, g_107999a4, global);
        symbol->f2c = ReadType();
        fn_10742935(symbol);
        fn_10741986();
        symbol->f10 = fn_10741b10();
        fn_1075f7a6(symbol, global);
        fn_107417d4(symbol);
        break;
    case 9:
        symbol = fn_107010f9(kind, 0);
        symbol->f28 = fn_10741a35();
        fn_107426e4(g_107999a4, 0x81e);
        symbol->f44 = fn_10741986();
        symbol->f18 = fn_1074272d(symbol, g_107999a4, 0);
        fn_107426e4(g_107999a4, 0x81e);
        symbol->f36 = fn_10741c05(g_107999a4, 0);
        symbol->f42 = symbol->f44 != 1;
        break;
    case 11:
        if (fn_10741986() > 0)
            global = 1;
        symbol = fn_107010f9(kind, global);
        symbol->f28 = fn_10741a35();
        fn_107426e4(g_107999a4, 0x81e);
        symbol->f18 = fn_1074272d(symbol, g_107999a4, global);
        fn_10741986();
        symbol->f2c = ReadType();
        fn_107417d4(symbol);
        break;
    case 5:
        symbol = fn_107010f9(kind, 0);
        symbol->f3e = fn_10740e7b(fn_10741a35());
        if (!symbol->f3e)
            fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\p2symtab.c", 754);
        symbol->f28 = fn_10741a35();
        symbol->f10 = fn_10741b10();
        symbol->f30 = fn_10741986();
        symbol->f2c = ReadType();
        break;
    case 13:
        symbol = &g_10799928;
        symbol->f4 = 13;
        symbol->f42 = fn_10741986();
        break;
    case 18:
        symbol = &g_10799928;
        symbol->f4 = kind;
        symbol->f28 = fn_10741a35();
        fn_107426e4(g_107999a4, 0x81e);
        symbol->f18 = fn_1074272d(symbol, g_107999a4, 0);
        break;
    case 10:
        g_107ac6c8 = fn_10741b10();
        fn_107426e4(g_107999a4, 0x81e);
        if (g_107999a4[0] && !g_107ac6d4) {
            g_1079b1dc = fn_10741c05(g_107999a4, 0);
            g_107ac6cc = fn_107572af(g_1079b1dc, g_107a0132, "rb", "Pch exp il");
            g_107ac6d0 = fn_107572af(g_1079b1dc, g_107a0132, "rb", "Pch sym il");
        }
        count = fn_10741b10();
        while (count--)
            fn_10756876(fn_10741986());
        return 0;
    case 6:
        return 0;
    case 22:
        symbol = &g_10799928;
        symbol->f4 = 22;
        fn_107426e4(g_107999a4, 0x81e);
        data = fn_10701011(4, strlen(g_107999a4) + 1);
        strcpy((char *)data, g_107999a4);
        if (!fn_10797552(data))
            fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\p2symtab.c", 890);
        g_107ac6dc++;
        break;
    case 23: {
        STREAM stream;
        STREAM *previous;
        int size;

        fn_107426e4(g_107999a4, 0x81e);
        data = fn_10797582(g_107999a4, &size);
        if (!data)
            fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\p2symtab.c", 905);
        previous = g_107ae274;
        stream.f0 = data;
        stream.f4 = size;
        stream.fc = 1;
        stream.f10 = -1;
        g_107ae274 = &stream;
        fn_10741c49(0);
        free(data);
        g_107ae274 = previous;
        symbol = &g_10799928;
        symbol->f4 = 23;
        break;
    }
    case 25:
        fn_10741b10();
        break;
    default:
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\p2symtab.c", 932);
        __assume(0);
    }
    return symbol;
}
