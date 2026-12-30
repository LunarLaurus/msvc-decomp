// 0x1078de08 MATCH flags=/O2 /Gr /Ow size=104
struct Sym { int unk0; int unk4; unsigned int base; int unkc; int unk10; int def; };
struct Tmp { Tmp *next; Sym *sym; };
extern Tmp *g_1079d748;

int fn_1078de08(Sym *s)
{
    Tmp *v0;
    Tmp *p;

    if (g_1079d748 != 0) {
        if ((v0 = g_1079d748)->sym->base == s->base) {
            if (v0->sym->def == s->def) {
                g_1079d748 = g_1079d748->next;
                return 1;
            }
        }
        for (p = v0; p->next != 0; p = p->next) {
            if ((p->next->sym->base == s->base) && (p->next->sym->def == s->def)) {
                p->next = p->next->next;
                return 1;
            }
        }
    }
    return 0;
}
