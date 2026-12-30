// 0x1046102d MATCH flags=/Gy /O2 /Oy /G5 size=171
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

extern "C" unsigned int strlen(const char*);
extern "C" char* strcpy(char*, const char*);
extern "C" char* strcat(char*, const char*);

extern "C" __declspec(dllimport) void __cdecl _splitpath(const char*, char*, char*, char*, char*);
extern "C" __declspec(dllimport) void __cdecl free(void*);
extern "C" __declspec(dllimport) void __cdecl _makepath(char*, const char*, const char*, const char*, const char*);
extern "C" __declspec(dllimport) int __cdecl w7x9_fwrite(const void*, int, int, void*);
extern "C" __declspec(dllimport) int __cdecl w7x9_flsbuf(int, void*);

extern char* g_104d1240;
extern char* fn_104011d8(int sz);
extern char g_104ca678[];

char* f_0461c3d(const char* src) {
    char dir[0x100];
    char fname[0x100];
    char drive[4];
    _splitpath(src, drive, dir, fname, 0);
    int len = strlen(drive) + strlen(dir) + strlen(fname) + 5;
    if (g_104d1240)
        free(g_104d1240);
    g_104d1240 = fn_104011d8(len);
    _makepath(g_104d1240, drive, dir, fname, g_104ca678);
    return g_104d1240;
}

extern __forceinline char* w7x9_split_hlp(const char* src, char* ext);
extern char* w7x9_g80b4;

void f_0461ce8(const char* src);

extern char w7x9_tab_e32c[];
extern void w7x9_1d30a_this(void* p);
struct W7X9_Ty {
    ushort w0; ushort w2;
    union { W7X9_Ty* next; struct { uchar pad[0x28]; struct { uchar pad[0x3a]; uchar b3a; }* f28; }* sym; };
    void m_1d30a();
};
struct W7X9_18 { uchar pad[0x18]; ushort w18; };
extern int w7x9_g7518;
struct W7X9_N8 { uchar b0; uchar pad[3]; int f4; };
extern W7X9_N8* w7x9_15b4c(int a);

W7X9_N8* f_04734e9(W7X9_Ty* t, W7X9_18* p);

extern int w7x9_951f9(int p, int a);
extern char* w7x9_bb4b8(const char* s);
extern void w7x9_8a18c(int c, int a, char* s);
extern uchar w7x9_ge69ce;
struct W7X9_940N {
    int f0; W7X9_940N* next; int f8;
    struct { ushort w0; }* f0c;
    uchar pad[0x14];
    struct { int f0; uchar* f4; }* f24;
};
struct W7X9_940 {
    uchar pad[8]; uchar b8; uchar pad2[0xb];
    W7X9_940N** buckets; int last;
    void m_04940ae(int a, int* out);
};

void W7X9_940::m_04940ae(int a, int* out);

struct W7X9_File { uchar* ptr; int cnt; };
extern uchar w7x9_ge6a26;
extern void w7x9_11fc7();
extern W7X9_File* w7x9_ge7430;
extern char w7x9_s2cb4[];
extern uchar* w7x9_ge6940;
extern uchar w7x9_ct7008[];
extern void w7x9_132b5();

void f_04bafc4();

struct W7X9_Seg { uchar* cur; uchar* end; void grow(); };
extern W7X9_Seg w7x9_gccb0;
extern const char* w7x9_7c442(int id);
struct W7X9_Qual { W7X9_Qual* prev; int f4; int id; };

char* f_04ae47a(W7X9_Qual* q);

extern char w7x9_s5778[];
extern char w7x9_s5768[];

char* f_04ae528(W7X9_Qual** pq, int flag);

extern void w7x9_8a18c_2(int c, void* s);
extern void w7x9_0bf94_4(int one, int c, uchar* a, int b);
struct W7X9_BlkE { uchar* sym; uchar pad[0xc]; };
struct W7X9_Blk { uchar pad[0x10]; int cnt; int f14; W7X9_BlkE* arr; };
struct W7X9_BlkV { short n; short cap; int f4; W7X9_Blk** items; };
struct W7X9_OV { W7X9_BlkV* f14; };
struct W7X9_OVV { short n; short cap; int f4; W7X9_OV** items; };
struct W7X9_affE { int f0; int f4; W7X9_BlkV* f8; int f0c; W7X9_OVV* f10; };
struct W7X9_affS { uchar pad[0x28]; W7X9_affE* f28; };

void f_04aff01(W7X9_affS* s, int b);

struct W7X9_I0c {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0;
    virtual int m0c(int a, int one) = 0;
};
struct W7X9_Mgr { W7X9_I0c* vt; };
extern W7X9_Mgr* w7x9_g7534;
extern int w7x9_75e6c(int p);
extern int* w7x9_099be_this(int obj, int one);
extern char w7x9_s5858[];
extern int w7x9_ac056(int a, int* out, char* s, int one);
struct W7X9_Ent { int f0; int f4; uchar b8; };
extern W7X9_Seg w7x9_gcc10;
extern void* w7x9_g7b18;
extern void* w7x9_0109d(void* a, void* b);
extern void w7x9_0ce17(void* v, void* item);
struct W7X9_99b { int* m_099be(int one); };

int f_04b67bc(int p);

extern uchar w7x9_tbeb6c[];
extern uchar* w7x9_ge2ba0;
extern int w7x9_g7bd8;
extern int w7x9_g7650;
extern uchar w7x9_09acb(uchar* dst, uchar* s);
extern void w7x9_084e6(uchar* dst, uchar* s);

void f_0409a13(uchar* dst, uchar* s);
