// 0x10647dde MATCH flags=/Gy /O2 /Oy /G5 size=135
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;
extern "C" void* __cdecl memcpy(void*, const void*, uint);

struct TW10C_494 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0();
    virtual int vd4();
    uchar pad_4[0xd4];
    int fd8;
    int fdc;
    int fe0;
    uchar pad_e4[0x48];
    int f12c;
    int m_64945e(int a, int* out);
};

int TW10C_494::m_64945e(int a, int* out) {
    if (!fd8)
        *out = 0;
    else if (f12c == a)
        *out = 2;
    else {
        *out = 1;
        if (fe0 || !vd4())
            return 0;
    }
    f12c = a;
    return 1;
}

extern void tw10c_err2(int a, int b);
struct TW10C_2ec { uchar* ptr; int pad; ushort len; };

void tw10c_62ecab(TW10C_2ec* p);

struct TW10C_Item { virtual void destroy(); };
struct TW10C_Node { TW10C_Item* item; TW10C_Node* next; };
struct TW10C_443 {
    uchar pad[0x1c];
    TW10C_Node* head;
    void m_64434c();
    void m_6443c2();
};

void TW10C_443::m_6443c2();

struct TW10C_Buf {
    uchar* ptr;
    uint rem;
    bool flush();
    void fill(uchar ch, uint n);
    void write(const void* src, uint n);
};

void TW10C_Buf::fill(uchar ch, uint n);

void TW10C_Buf::write(const void* src, uint n);

struct TW10C_Rec16 {
    ushort w0;
    ushort bits : 3;
    ushort rest : 13;
    int f4, f8, fc;
};
extern void tw10c_602886(TW10C_Rec16* r);
struct TW10C_3de {
    TW10C_Rec16* m_get();
    void m_63de06(ushort v);
};

void TW10C_3de::m_63de06(ushort v);

struct TW10C_Sub {
    bool lookup(uint key, uint** ppVal, uint* pExtra);
};
struct TW10C_4e7 {
    uchar pad[0x14];
    TW10C_Sub* sub;
    bool ensure();
    bool m_64e736(uint key, uint* out);
};

bool TW10C_4e7::m_64e736(uint key, uint* out);
