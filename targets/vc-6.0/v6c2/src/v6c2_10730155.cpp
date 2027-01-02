// 0x10730155 OPEN flags=/O2 /Gr /Oa /Zp4 size=40
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1077f5da differs
// DISTANCE order=328 size=936 slots=0 regs_local=0 regs_eval=0 bytes=3
// getattrib in the debug symbols of a later release of this program.
struct FLOAT { int f0[3]; };
struct SYMTAB;
struct SYM;
struct FUNC { int unk0[4]; SYMTAB *f10; };
struct NODE { int f0; unsigned short f4; short unk6; int unk8[2]; union { __int64 number; FLOAT *real; int f10; SYM *s10; }; SYM *f18; union { int f1c; char c1c; short s1c; SYM *y1c; }; };
extern unsigned char g_107a3008[];
extern int g_107ac128;
void fn_10730746(NODE *);
SYM *fn_10733103(SYMTAB *, int);
int fn_10741a35();
char fn_10741986();
short fn_107419aa();
int fn_10741b10();
__int64 fn_1076880f();
FLOAT *__stdcall fn_1075caeb(FLOAT *);
int __cdecl fn_1075cb1c(FLOAT *);
int __cdecl fn_1075cb31(FLOAT *, double *);
void __cdecl fn_1075cb54(double *, FLOAT *);
int __cdecl fn_1079799a(FLOAT *, float *);
void __cdecl fn_107979bd(float *, FLOAT *);
void __cdecl fn_10743278(int, int);
void *fn_10701011(int, int);
void fn_107303d2(NODE *);
void fn_1076a8ea(const char *, int);
__declspec(noreturn) void __cdecl fn_10796aa0(int, ...);

NODE *fn_10730155(int op, FUNC *func, NODE *node)
{
    FLOAT buffer;
    FLOAT value;
    double wide;
    float narrow;
    int kind;
    int id;
    SYMTAB *table;

    node->f0 = op;
    switch (g_107a3008[op]) {
    case 0:
    case 16:
        break;
    case 1:
        fn_10730746(node);
        if (g_107ac128 && op == 0x27)
            node->number = fn_10741b10();
        break;
    case 2:
        node->f18 = fn_10733103(func->f10, fn_10741a35());
        if (g_107ac128 && op == 0x28)
            node->number = fn_10741b10();
        break;
    case 3:
        node->f18 = fn_10733103(func->f10, fn_10741a35());
        fn_10730746(node);
        fn_10741986();
        fn_10741986();
        break;
    case 4:
        node->f18 = fn_10733103(func->f10, fn_10741a35());
        fn_10741986();
        break;
    case 5:
        fn_10730746(node);
        fn_10741986();
        break;
    case 6:
        fn_10730746(node);
        if ((node->f4 & 0xf000) == 0x4000 && node->f4 != 0x400a) {
            fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\getattr.c", 0xfd);
            __assume(0);
        }
        if (node->f4 == 0x400a) {
            value = *fn_1075caeb(&buffer);
            kind = fn_1075cb1c(&value);
            node->f4 = kind == 10 ? 0x400a : (unsigned short)kind | 0x4000;
            if (node->f4 == 0x4004) {
                if (fn_1079799a(&value, &narrow))
                    fn_10743278(2, 0x2f4);
                fn_107979bd(&narrow, &value);
            } else {
                if (fn_1075cb31(&value, &wide))
                    fn_10743278(2, 0x2f4);
                fn_1075cb54(&wide, &value);
            }
            node->real = (FLOAT *)fn_10701011(0, sizeof(FLOAT));
            *node->real = value;
        } else if ((node->f4 & 0xfff) == 8)
            node->number = fn_1076880f();
        else
            node->number = fn_10741b10();
        break;
    case 7:
        fn_10730746(node);
    case 8:
        node->f18 = fn_10733103(func->f10, fn_10741a35());
        break;
    case 9:
        fn_10730746(node);
    case 10:
        node->c1c = fn_10741986();
        break;
    case 11:
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\getattr.c", 0x16b);
        __assume(0);
    case 12:
        node->s1c = fn_107419aa();
        fn_107303d2(node);
        break;
    case 13:
    case 17:
number:
        node->number = fn_10741b10();
        break;
    case 14:
        fn_10730746(node);
        id = fn_10741a35();
        table = func->f10;
        node->f18 = fn_10733103(table, id);
        node->y1c = fn_10733103(table, fn_10741a35());
        break;
    case 15:
        fn_107419aa();
        break;
    case 18:
        fn_10730746(node);
        node->f1c = fn_10741a35();
        break;
    case 19:
        fn_10730746(node);
        node->f1c = fn_10741b10();
        break;
    case 20:
        node->f10 = fn_10741b10();
        node->f1c = fn_10741b10();
        break;
    case 21:
        id = fn_10741a35();
        table = func->f10;
        node->s10 = fn_10733103(table, id);
        node->f18 = fn_10733103(table, fn_10741a35());
        node->f1c = fn_107419aa();
        break;
    default:
        fn_10796aa0(1, "E:\\8168\\vc98\\p2\\src\\P2\\getattr.c", 0x1d5);
    }
    return node;
}
