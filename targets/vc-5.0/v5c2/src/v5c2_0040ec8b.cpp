// 0x0040ec8b MATCH flags=/O2 /Oy /G5 /Gy size=71
#include <string.h>

struct EC6_NODE {
    struct EC6_NODE *next;
    unsigned int op;
    unsigned char kind;
    unsigned char flags09;
    unsigned short ty;
    struct EC6_NODE *prev0c;
    unsigned short f10;
    unsigned char pad12[2];
    void *f14;
    void *f18;
    void *f1c;
    int f20;
    int f24;
    void *f28;
    unsigned char pad2c[0x20];
    void *f4c;
};

struct EC6_NODE64 {
    void *next;
    unsigned int op;
    unsigned char kind;
    unsigned char flags09;
    unsigned short ty;
    void *prev0c;
    unsigned short f10;
    unsigned char pad12[2];
    void *f14;
    __int64 val18;
};

extern "C" EC6_NODE *__fastcall fn_00401471(unsigned short ty, __int64 val);
extern EC6_NODE *__fastcall fn_004015d6(EC6_NODE *n);
extern void __fastcall fn_004022b4(EC6_NODE *n, EC6_NODE *oldp, EC6_NODE *rep);

void __fastcall ReplaceOperandWithVal(EC6_NODE *n, EC6_NODE *dst, EC6_NODE *src)
{
    EC6_NODE64 *val = (EC6_NODE64 *)src->f28;
    if (val->kind == 7)
        fn_004022b4(n, dst, fn_00401471(dst->ty, val->val18));
    else
        fn_004022b4(n, dst, fn_004015d6((EC6_NODE *)val));
}
