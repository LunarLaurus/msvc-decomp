// 0x104724e9 MATCH flags=/Gy /O2 /Oy /G5 size=140
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

extern "C" {
int __cdecl strcmp(const char*, const char*);
int __cdecl memcmp(const void*, const void*, size_t);
}

struct W7XC_Ent {
    W7XC_Ent* next;
    const char* name;
    int f8;
    int fC;
};
extern void __cdecl w7xc_29008(char* dst, const char* src, int sz);
struct W7XC_Map {
    int f0;
    int f4;
    W7XC_Ent* head;
    uchar find(const char* name, int* outC, int* out8);
};

uchar W7XC_Map::find(const char* name, int* outC, int* out8);

struct W7XC_Arr {
    short cnt;
    short pad;
    uint items[1];
};

int w7xc_bsearch(W7XC_Arr* a, uint key, int* outIdx);

const char* w7xc_tok_semi(const char* src, char* dst, int maxLen);

struct W7XC_Rec16 {
    ushort w0;
    ushort w2;
    int f4;
    int f8;
    int* fC;
};
struct W7XC_Node {
    W7XC_Node* next;
    W7XC_Rec16 rec;
};
struct W7XC_Pool {
    uchar* cur;
    uint rem;
    void grow(uint sz);
};
extern "C" {
extern W7XC_Node** g_w7xc_buckets;
extern W7XC_Pool g_w7xc_pool;
}

W7XC_Rec16* w7xc_intern(W7XC_Rec16* key);

struct W7XC_I08 {
    virtual void v0();
    virtual void v1();
    virtual void m8(uchar* p);
};
struct W7XC_P08 {
    W7XC_I08* f0;
};
struct W7XC_Tok {
    uchar* m_03549();
};
extern "C" {
extern W7XC_Tok g_w7xc_da710;
extern W7XC_P08* g_w7xc_da714;
extern int g_104d4700;
}
extern void* __cdecl w7xc_27d0c(int tok);
extern void* __cdecl w7xc_4f2a5();
extern void* __cdecl w7xc_4e483();

void* w7xc_5f4cf(int tok);

struct W7XC_N73 {
    uchar op;
    uchar pad[0x13];
    struct { struct { int f0, f4; W7XC_N73* f8; }* f0; }* f14;
};
struct W7XC_S73 {
    int f0, f4, f8, fC;
    W7XC_N73* f10;
};
extern W7XC_S73* __cdecl fn_1043f177(int arg, int* out);
extern void __cdecl fn_10488c94(int code, uint a);
extern void __cdecl fn_1042e710(int x);
extern void __cdecl fn_1048908a(W7XC_N73* n, uchar* flag);
extern void __cdecl fn_1042e748();

W7XC_S73* w7xc_7317d(uchar code, int arg) {
    int x;
    W7XC_S73* s = fn_1043f177(arg, &x);
    if (!s) {
        fn_10488c94(0x12a, code);
        return 0;
    }
    fn_1042e710(g_104d4700);
    fn_10488c94(0x238, code);
    W7XC_N73* n = s->f10;
    if ((n->op & 0x1f) == 0x12)
        n = n->f14->f0->f8;
    uchar flag = 1;
    fn_1048908a(n, &flag);
    fn_1042e748();
    return s;
}

struct W7XC_TdAB {
    ushort op;
    ushort pad;
    W7XC_TdAB* f4;
    int f8;
};
struct W7XC_SymAB {
    struct W7XC_SymAB* f0;
    int f4;
    W7XC_TdAB* f8;
    int fC, f10, f14, f18, f1C, f20;
    int* f24;
};
extern void __cdecl w7xc_0e0a3(int n);
extern int* __cdecl w7xc_0c5dc(int a, int b, int c);
extern void __cdecl w7xc_0e4e2();

void w7xc_abec8(W7XC_SymAB* s);
