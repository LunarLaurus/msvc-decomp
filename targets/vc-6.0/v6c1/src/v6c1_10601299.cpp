// 0x10601299 MATCH flags=/Gy /O2 /Oy /G5 size=67
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

extern void w7c3_06f8c(int one, int code);
struct W7C3_2ec { uchar* f0; ushort w4; };

void f_62ecab(W7C3_2ec* p);

struct W7C3_46c {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0;
    int f4;
    int f8;
    int f0c;
    char m_646c1f(int* out1, int* out2);
};

char W7C3_46c::m_646c1f(int* out1, int* out2);

struct W7C3_I08 {
    virtual void v0() = 0; virtual void v1() = 0;
    virtual void m08(uchar* s) = 0;
};
struct W7C3_P08 { W7C3_I08* f0; };
extern W7C3_P08* w7c3_g4f58;
struct W7C3_0e2 {
    int f0; int f4; uchar* f8; uchar pad[0x18]; char b24;
    char m_60e2f7(uchar* s);
};

char W7C3_0e2::m_60e2f7(uchar* s);

struct W7C3_File { uchar* ptr; int cnt; };
extern int (__cdecl *w7c3_flsbuf)(int ch, W7C3_File* fp);

void f_62330a(const char* s, W7C3_File* fp);

struct W7C3_Seg {
    uchar* cur;
    uchar* end;
    void grow();
    void* alloc(int n) {
        uchar* r = cur;
        cur += n;
        if (cur > end)
            grow();
        return r;
    }
};
extern W7C3_Seg w7c3_g407c;

void* __stdcall f_64bb6d_skip(void* src, uint sz, uint cap);
struct W7C3_SegMem {
    uchar* cur;
    uchar* end;
    void grow();
    void* m_64bb6d(const void* src, uint n, uint sz);
};

void* W7C3_SegMem::m_64bb6d(const void* src, uint n, uint sz);

struct W7C3_HN { int key; int val; W7C3_HN* next; };
struct W7C3_HT { int f0; int kind; int f8; int f0c; W7C3_HN** buckets; };
typedef char (*W7C3_Cmp)(int a, int b);
extern W7C3_Cmp g_10652268[];

W7C3_HN* f_602843(W7C3_HT* ht, int key, int hash) {
    W7C3_Cmp cmp = g_10652268[ht->kind];
    for (W7C3_HN* n = ht->buckets[hash]; n; n = n->next) {
        if (cmp(key, n->key))
            return n;
    }
    return 0;
}

struct W7C3_49c {
    int f0; int f4; int f8;
    int m_0cf65(int n);
    int m_649cc6(int n, int* out);
};

int W7C3_49c::m_649cc6(int n, int* out);

struct W7C3_25f {
    uint lo : 7;
    uint b7 : 1;
    uint b8 : 8;
    ushort w2;
    W7C3_25f* f4;
};
extern int w7c3_25913(ushort w);

int f_625fdb(W7C3_25f* p);

struct W7C3_Stk { int fd; uchar pad[0x24]; W7C3_Stk* next; };
extern int w7c3_g2220;
extern W7C3_Stk* w7c3_g2214;
extern int (__cdecl *w7c3_close)(int fd);

int f_629418();

struct W7C3_T16 { ushort w0; ushort w2; int f4; int f8; int f0c; };
extern void w7c3_02886(W7C3_T16* p);
struct W7C3_1d4 { ushort w0; ushort w2; int f4; };

void f_61d4c5(W7C3_1d4* p, int flag);

struct W7C3_1f0 {
    ushort w0; ushort w2; int f4; int f8; int f0c;
    void m_61f067(ushort bits);
};

void W7C3_1f0::m_61f067(ushort bits);

struct W7C3_3de {
    ushort w0; ushort w2; int f4; int f8; int f0c;
    void m_63de06(ushort bits);
};

void W7C3_3de::m_63de06(ushort bits);

struct W7C3_I14 {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0;
    virtual void v3() = 0; virtual void v4() = 0;
    virtual void m14(int a, int* out) = 0;
};
struct W7C3_4b4 {
    uchar pad[8];
    W7C3_I14* arr[0x80];
    uchar cnt;
    int m_64b448(int a);
};

int W7C3_4b4::m_64b448(int a);

struct W7C3_N08 { W7C3_N08* f0; W7C3_N08* f4; };
extern W7C3_N08* w7c3_06ffd(int op, uint w, ushort* p);
struct W7C3_081 {
    int f0;
    W7C3_N08* head;
    W7C3_N08* tail;
    int f0c; int f10; uchar b14;
    void m_608113(ushort* a, ushort* b);
};

void W7C3_081::m_608113(ushort* a, ushort* b);

struct W7C3_234A { uchar pad[4]; int f4; };
struct W7C3_234B { int f0; uchar b4; };
struct W7C3_234S { W7C3_234A* f0; W7C3_234B* f4; };
struct W7C3_234D { uchar b0; uchar b1; uchar pad[6]; int f8; int f0c; int f10; ushort w14; };
struct W7C3_I54 {
    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
    virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
    virtual void v08() = 0; virtual void v09() = 0; virtual void v0a() = 0; virtual void v0b() = 0;
    virtual void v0c() = 0; virtual void v0d() = 0; virtual void v0e() = 0; virtual void v0f() = 0;
    virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0; virtual void v13() = 0;
    virtual void v14() = 0;
    virtual int* m54(int* out, int x) = 0;
};
extern W7C3_I54* w7c3_g23c4;

void f_623408(W7C3_234D* d, W7C3_234S* s);

extern uint (__cdecl *w7c3_hash)(const char* s, uint len, int seed);
struct W7C3_497 {
    uchar pad[0x138];
    uint* bits;
    uint words;
    int m_649774(const char* s);
};

int W7C3_497::m_649774(const char* s);

struct W7C3_1ea { uchar b0; uchar b1; uchar pad[2]; int* f4; int f8; int f0c; uchar* f10; };
extern int w7c3_3cc7d();

int f_61eaf5(W7C3_1ea* p);

struct W7C3_I0c {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0;
    virtual int m0c(int a) = 0;
};
extern int w7c3_g2468;
extern int w7c3_gf8f0;
struct W7C3_0f4 {
    uchar pad[8];
    W7C3_I0c* arr[0x80];
    uchar cnt;
    int m_60f40a(int a);
};

int W7C3_0f4::m_60f40a(int a);

struct W7C3_2b5N { W7C3_2b5N* next; int f4; };
struct W7C3_2b5S { uchar pad[0x3e8]; int f3e8; W7C3_2b5N* f3ec; };
extern W7C3_2b5N* w7c3_g29c4;
extern W7C3_2b5S* w7c3_g29c0;

void f_62b5d7();

struct W7C3_43aS { uchar* cur; uchar* end; uchar pad[0x18]; void grow(); };
extern W7C3_43aS w7c3_segs[];

void* f_643a71(const char* s, int idx);
