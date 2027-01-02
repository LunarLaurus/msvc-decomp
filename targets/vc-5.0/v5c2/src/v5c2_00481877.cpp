// 0x00481877 MATCH flags=/O2 /Oy /G5 /Gy size=93
#define HP4_FLD_PTR(t, p, off) (*(t **)((char *)(p) + (off)))

struct HP4_MOD_PAIR {
    unsigned int lo;
    unsigned int hi;
};

struct HP4_SYMPTR {
    unsigned char pad00[0x04];
    unsigned char kind;
    unsigned char pad05[0x0f];
    unsigned int flags14;
    const char *name;
};

struct HP4_OPND {
    struct HP4_OPND *next;
    unsigned int opcode;
    unsigned char kind;
    unsigned char flags09;
    unsigned short type_flags;
    struct HP4_OPND *prev;
    unsigned char pad10[0x04];
    void *sym;
    struct HP4_OPND *child18;
    struct HP4_OPND *child1c;
    struct HP4_OPND *ptr20;
};

__declspec(dllimport) int __cdecl hp4_msf_open_mod_at(void *mod, int off, int mode, HP4_MOD_PAIR *out, int zero);
extern void *g_00495bf8;
int __fastcall fn_0040d91a(HP4_OPND *op, void *ctx);
HP4_OPND *__fastcall fn_0040d8bb(HP4_OPND *op, void *ctx);

int __fastcall Hp4HasKind1Kind3Ref(HP4_OPND *op) {
    HP4_OPND *cur;
    for (cur = op; cur != 0; cur = cur->prev) {
        if (cur->flags09 & 1) {
            HP4_OPND *hit;
            if (fn_0040d91a(cur, &g_00495bf8)) {
                return 0;
            }
            hit = fn_0040d8bb(cur, &g_00495bf8);
            if (hit != 0 && hit->kind == 1) {
                HP4_SYMPTR *s = (HP4_SYMPTR *)hit->sym;
                if (s->kind == 3 && HP4_FLD_PTR(void, s, 0x14) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
