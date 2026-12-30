// 0x104b169d MATCH flags=/Gy /O2 /Oy /G5 size=60
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct W10X_Item { int f0; W10X_Item* next; };
extern W10X_Item* w10x_015da(int op, uint w, void* p);
struct W10X_2df {
    int f0; W10X_Item* head; W10X_Item* tail;
    uint m_2a257(ushort w);
    void m_2a270(W10X_Item* it);
    void append(ushort* p);
};
void W10X_2df::append(ushort* p);

extern const char w10x_fmt[];
extern int w10x_27298(char* buf, const char* fmt, int sz, int a);
extern void w10x_4f615(char* end, char* start, int b, int zero);
extern void w10x_01213(char* buf);
void w10x_ac167(int b, int a);

struct W10X_I64 { uint lo, hi; };
struct W10X_B33 { uchar tag; uchar pad[3]; int f4; int f8; int f0c; W10X_I64 val; };
extern uchar* fn_1044ab91(int x);
extern int w10x_scanLen(char* s, int ch);

int w10x_b3385(W10X_B33* p) {
    if (!p || p->tag != 0x65)
        return 1;
    __int64* q = (__int64*)(fn_1044ab91(p->f4) + 0x10);
    return *(__int64*)&p->val == *q;
}
