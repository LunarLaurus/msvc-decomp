// 0x004619c6 OPEN flags=/O2 /Oy /G5 /Ow /Gy size=120
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct OW2_CLONE_OWNER {
    unsigned char pad00[0x30];
    int cnt30;
};

struct OW2_CLONE_NODE {
    unsigned char pad00[0x0c];
    struct OW2_CLONE_NODE *p0c;
    unsigned int flags10;
    unsigned char pad14[0x08];
    void *f1c;
    void *f20;
    unsigned int f24;
    unsigned int f28;
    unsigned int f2c;
    unsigned int f30;
    OW2_CLONE_OWNER *f34;
};

OW2_CLONE_NODE *__fastcall fn_00456fd2(unsigned int kind, unsigned int unused, unsigned int bit9);

OW2_CLONE_NODE *__fastcall Ow2CloneNode10(OW2_CLONE_NODE *src) {
    unsigned int fl = src->flags10;
    unsigned int kind = fl & 0xffu;
    OW2_CLONE_NODE *dst = fn_00456fd2(kind, 0, (fl >> 9) & 1u);
    dst->p0c = (src->p0c != 0) ? src->p0c : src;
    if (kind >= 6 && kind <= 7) {
        dst->f1c = src->f1c;
    } else {
        dst->f20 = src->f20;
        dst->f34 = src->f34;
        dst->f34->cnt30++;
        dst->f2c = src->f2c;
        dst->f30 = src->f30;
        dst->flags10 = (dst->flags10 & ~0x100u) | (fl & 0x100u);
        if (fl & 0x100u) {
            dst->f24 = src->f24;
            dst->f28 = src->f28;
        }
    }
    return dst;
}
