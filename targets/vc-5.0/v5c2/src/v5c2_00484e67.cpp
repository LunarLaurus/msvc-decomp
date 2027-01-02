// 0x00484e67 MATCH flags=/O2 /Oy /G5 /Gy size=71
#define HP6_FLD_U8(p, off)     (*(unsigned char *)((char *)(p) + (off)))

struct HP6_IOBUF {
    unsigned char pad[0x20];
};

struct HP6_OPND {
    struct HP6_OPND *next;
    unsigned int opcode;
    unsigned char kind;
    unsigned char flags09;
    unsigned short type_flags;
    struct HP6_OPND *prev;
    unsigned short line;
    unsigned char pad12[0x02];
    void *sym;
    struct HP6_OPND *child18;
    struct HP6_OPND *child1c;
    struct HP6_OPND *ptr20;
    unsigned char flag24;
};

__declspec(dllimport) extern HP6_IOBUF hp6_iob[];
__declspec(dllimport) int __cdecl hp6_fflush(HP6_IOBUF *fp);
__declspec(dllimport) int __cdecl hp6_write(int fd, const void *buf, unsigned int len);
void __fastcall fn_00401139(HP6_OPND *op);

void __fastcall Hp6FindOrSetOpnd1c(HP6_OPND *parent, HP6_OPND *item) {
    HP6_OPND *prev = 0;
    HP6_OPND *cur = parent->child1c;
    while (cur != 0) {
        if (cur->kind == 0xa && cur->sym == item->sym) {
            if (!(HP6_FLD_U8(item, 0x10) & 0x10)) {
                fn_00401139(item);
            }
            return;
        }
        prev = cur;
        cur = cur->next;
    }
    if (prev != 0) {
        prev->next = cur;
    } else {
        parent->child1c = cur;
    }
}
