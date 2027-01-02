// 0x00402a00 MATCH flags=/O2 /Oy /G5 /Gy size=66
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

extern void __fastcall fn_00401139(EC6_NODE *n);

void __fastcall UnlinkUseFromSymList(EC6_NODE *sym, EC6_NODE *user)
{
    EC6_NODE *p = (EC6_NODE *)sym->f1c;
    EC6_NODE *del;
    if (p->prev0c == user) {
        del = p;
        sym->f1c = p->next;
    } else {
        while (p->next->prev0c != user)
            p = p->next;
        del = p->next;
        p->next = del->next;
    }
    fn_00401139(del);
    (*(int *)((char *)sym->f18 + 0x3a))--;
}
