// 0x104b28e3 MATCH flags=/Gy /O2 /Oy /G5 size=111
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

extern int g_104d14c8;
extern int fn_1042780e(int x);
extern int fn_1040e72a(int op, int a, int b, int c);
extern int fn_10428e89(int op, int a, int b);
extern int fn_1041bb83(int op, int a, int b);
extern uint fn_10451d7a();

int rex_4b45cb_b(int b, int d, int c) {
    if (!c)
        return d;
    int t1 = fn_1040e72a(0x3b, b, fn_1042780e(0), g_104d14c8);
    int t2 = fn_1041bb83(0x56, t1, fn_10428e89(0x36, fn_1042780e(c), fn_1042780e(0)));
    return fn_1040e72a(0x51, d, t2, fn_10451d7a());
}

struct REX_Base { uchar pad[0x3e]; uchar b3e; };
struct REX_Sym { uchar pad[0x25]; uchar b25; uchar pad2[2]; REX_Base* f28; };
struct REX_Node { int f0; REX_Node* next; int f8; uchar flags; uchar pad[3]; uint key; };
struct REX_Hdr { REX_Node* head; };
extern REX_Hdr* rex_3c643(uint k);
extern REX_Sym* rex_9ace4(uint v);
extern int rex_7c268(REX_Sym* s);
extern void rex_errVar(int code, ...);

int rex_49acfb(uint k, uchar* ambig);
