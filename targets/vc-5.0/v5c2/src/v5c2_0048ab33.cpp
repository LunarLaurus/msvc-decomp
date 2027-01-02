// 0x0048ab33 MATCH flags=/O2 /Oy /G5 /Gy size=45
struct HP_OPND_SHORT {
    struct HP_OPND_SHORT *next;
    unsigned int pad04;
    unsigned char kind;
    unsigned char pad09[8];
    unsigned char flags11;
    unsigned char pad12[6];
    unsigned short type_flags;
};

unsigned short __fastcall HpGetOpndTypeFlags(const HP_OPND_SHORT *node, int *out_flag) {
    const HP_OPND_SHORT *p = *(const HP_OPND_SHORT *const *)((const char *)node + 0x18);
    unsigned short res = 0x6000u;
    while (p) {
        if (p->kind == 7) {
            res = p->type_flags;
            *out_flag = (p->flags11 >> 3) & 1;
            break;
        }
        p = p->next;
    }
    return res;
}
