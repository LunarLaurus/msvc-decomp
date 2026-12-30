// 0x1062c7f9 MATCH flags=/Gy /O2 /Oy /G5 size=171
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

extern "C" {
extern int g_w7cl_2490;
extern int g_w7cl_arr[];
extern int g_w7cl_arr_end[];
}

int __fastcall w7cl_flag(uchar f0);

struct W7CL_Node {
    uchar b0;
    uchar b1;
    uchar pad[2];
    int f4;
    int f8;
    int fC;
    int f10;
};

W7CL_Node* w7cl_fill_node(W7CL_Node* r, uchar a, int b, int c);

int w7cl_count_bits(int x);

unsigned __int64 __stdcall w7cl_shl64(unsigned __int64 v, uchar n);

struct W7CL_ListNode {
    int f0;
    W7CL_ListNode* next;
    uchar prio;
    uchar pad[3];
    W7CL_ListNode* fC;
};
struct W7CL_List {
    uchar pad[0x20c];
    W7CL_ListNode* head;
    void insert(W7CL_ListNode* n);
};

void W7CL_List::insert(W7CL_ListNode* n);

struct W7CL_Sub {
    int f0;
    int f4;
    uchar pad[0x28];
    int f30;
    W7CL_Sub(int a, int b) : f0(a), f4(0) {
        if (b == 4)
            f30 = 0;
    }
};
struct W7CL_Sym57 {
    uchar op : 5;
    uchar pad[7];
    int sub[14];
    void init(uchar kind, int b, int c);
};

void W7CL_Sym57::init(uchar kind, int b, int c);

extern "C" {
size_t __cdecl strlen(const char*);
__declspec(dllimport) void __cdecl _splitpath(const char*, char*, char*, char*, char*);
__declspec(dllimport) void __cdecl free(void*);
__declspec(dllimport) void __cdecl _makepath(char*, const char*, const char*, const char*, const char*);
extern char* g_1065d234;
extern char g_1065a160[];
}
extern char* __cdecl fn_10604615(int sz);

char* w7cl_62d618(const char* src) {
    char dir[0x100];
    char fname[0x100];
    char drive[4];
    _splitpath(src, drive, dir, fname, 0);
    int len = strlen(drive) + strlen(dir) + strlen(fname) + 5;
    if (g_1065d234)
        free(g_1065d234);
    g_1065d234 = fn_10604615(len);
    _makepath(g_1065d234, drive, dir, fname, g_1065a160);
    return g_1065d234;
}

struct W7CL_I0c {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int mc(char* buf);
};
extern "C" char g_w7cl_60d28[];
extern uchar __cdecl w7cl_64e81e(W7CL_I0c* o, char* name, int* out);
extern void __cdecl w7cl_643ad9(int code, int arg);
struct W7CL_64e {
    W7CL_I0c* f0;
    uchar pad[0x10];
    int f14;
    uchar m_64e6e0();
};

uchar W7CL_64e::m_64e6e0();
