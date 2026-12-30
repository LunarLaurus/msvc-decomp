// 0x1074a815 OPEN flags=/O2 /Gr /Ow size=188
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct T;
struct Sym { int unk0; int unk4; int base; int unkc; unsigned short type; short unk12; T *def; };
struct T { T *next; int op; unsigned char kind; char unk9; unsigned short type; int unkc; int unk10; Sym *sym; T *src; T *dst; int unk20; int disp; T *mem_base; };
T *__fastcall fn_10701ed1(T *);
Sym *__fastcall fn_10705656(Sym *, unsigned short, int, int);
void __fastcall fn_10749833(T *, int, unsigned int *);
void __fastcall fn_10749fe5(T *, int, unsigned int *);
extern int g_107ac0b0;
extern int g_107ac0ac;
extern unsigned char g_107ac1e4[];

int fn_1074a815(T *t)
{
    int v1;
    T *v0;
    unsigned int a;
    unsigned int b;

    if (((1 << (t->type >> 12)) & 0xe) && ((t->type & 0xfff) <= 4) && (((1 << ((v0 = t->src->sym->def)->type >> 12)) & 0xe) && ((0xfff & v0->type) <= 4))) {
        fn_10749833(t, 0, &a);
        fn_10749fe5(t, 0, &b);
        if ((a <= (v1 = g_107ac1e4[g_107ac0b0 ? g_107ac0ac - 4 : 2])) || (b <= v1)) {
            return 1;
        }
    }
    return 0;
}
