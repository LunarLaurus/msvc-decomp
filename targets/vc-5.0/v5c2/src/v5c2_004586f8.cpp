// 0x004586f8 MATCH flags=/O2 /Oy /G5 /Oa /Gy size=212
#include <string.h>

struct OM_SYM {
    struct OM_SYM *next;
    unsigned char kind04;
    unsigned char pad05[3];
    void *f08;
    void *f0c;
    unsigned int f10;
    unsigned int f14;
    void *f18;
    unsigned int f1c;
    unsigned char pad20[4];
    unsigned int f24;
    void *f28;
    unsigned char pad2c[4];
    unsigned char f30;
    unsigned char pad31[3];
    unsigned int f34;
    unsigned char pad38[0x1c];
};

struct OM_HTBL {
    unsigned int pad00;
    OM_SYM *buckets[1024];
};

struct OM_SLIST {
    struct OM_SLIST *next;
    void *val;
    void *f08;
};

struct OM_LINK3 {
    void *a;
    void *b;
    struct OM_LINK3 *next;
};

#define OM_U32(p, off)    (*(unsigned int *)((char *)(p) + (off)))
extern void *__fastcall fn_00401000(unsigned int pool, unsigned int size);
extern OM_SYM *__fastcall fn_0040d507(char kind, unsigned int pool);
extern void *__fastcall fn_0040d5d8(void);
extern void __fastcall fn_0040ddc7(OM_SYM *s);
extern void __fastcall fn_004283e3(OM_SYM *s);
extern void *__fastcall fn_004285e8(OM_HTBL *tbl, OM_SYM *node);
extern OM_LINK3 *g_00497404;
extern OM_SLIST *g_00490e74;

OM_SYM *__fastcall OM_GetOrCreateGlobalSym(OM_SYM *owner, void *key, unsigned int flags, unsigned int f10) {
    OM_LINK3 *cur = g_00497404;
    OM_LINK3 *node;
    OM_SYM *s;
    OM_SLIST *sl;

    while (cur != 0) {
        if (cur->b == key)
            return (OM_SYM *)cur->a;
        cur = cur->next;
    }

    node = (OM_LINK3 *)fn_00401000(1, sizeof(OM_LINK3));
    node->next = g_00497404;
    node->b = key;
    g_00497404 = node;

    s = fn_0040d507(1, 1);
    s->f18 = 0;
    s->f28 = fn_0040d5d8();
    s->f10 = f10;
    s->f30 = 0x26;
    OM_U32(s, 0x36) = (OM_U32(s, 0x36) & 0xfffffa1fu) | 0x210u;
    OM_U32(s, 0x36) = ((OM_U32(s, 0x36) ^ flags) & 0x0fu) ^ OM_U32(s, 0x36);
    OM_U32(s, 0x36) |= 0x80000u;
    fn_004283e3(s);
    fn_0040ddc7(s);
    fn_004285e8((OM_HTBL *)owner->f10, s);
    node->a = s;

    sl = (OM_SLIST *)fn_00401000(1, 8);
    sl->val = s;
    sl->next = g_00490e74;
    g_00490e74 = sl;
    return s;
}
