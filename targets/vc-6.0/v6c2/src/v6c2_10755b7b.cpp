// 0x10755b7b OPEN flags=/O2 /Gr /Ow size=302
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x10755bef to "?fn_10701bcd@@YIPAUTUPLE@@G_J@Z", which the symbol map does not hold cannot be resolved
// DISTANCE order=79 size=14 slots=0 regs_local=0 regs_eval=0 bytes=198
// EhgUpdateEhState in the debug symbols of a later release of this program.
struct BLOCK;
struct EXTRA { int unk0; int f4; int unk8[2]; };
struct TUPLE { int unk0[8]; EXTRA *f20; };
struct STATE { int unk0[4]; unsigned unk10 : 8; unsigned f10 : 1; };
struct SYM;
extern SYM *g_107990d4;
extern int g_107990d8;
extern int g_1079bd98;
STATE *fn_10755d06(int);
SYM *fn_10705656(SYM *, unsigned short, int, int);
TUPLE *fn_10702c32(int, unsigned short, SYM *);
TUPLE *fn_1070bb3f(int, unsigned short);
void fn_1070440b(TUPLE *, TUPLE *);
TUPLE *fn_10701bcd(unsigned short, __int64);
void fn_10702967(TUPLE *, TUPLE *);
void fn_107023ea(TUPLE *, TUPLE *);
EXTRA *fn_10701011(int, int);

TUPLE *fn_10755b7b(int state, int old, int region, TUPLE *after)
{
    TUPLE *op;
    TUPLE *t;

    if (old == -2 || old == 0 && g_1079bd98 || (state ^ old) & ~0xff || fn_10755d06(old)->f10) {
        op = fn_10702c32(0x14a, 0x1004, fn_10705656(g_107990d4, 0x1004, 0, g_107990d8 + 8));
        t = fn_1070bb3f(0x1a8, 0x1004);
        fn_1070440b(t, op);
        fn_10702967(t, fn_10701bcd(0x1004, state));
    } else {
        op = fn_10702c32(0x14a, 0x2001, fn_10705656(g_107990d4, 0x2001, 0, g_107990d8 + 8));
        t = fn_1070bb3f(0x1a8, 0x2001);
        fn_1070440b(t, op);
        fn_10702967(t, fn_10701bcd(0x2001, state & 0xff));
    }
    fn_107023ea(after, t);
    t->f20 = fn_10701011(1, sizeof(EXTRA));
    t->f20->f4 = region;
    return t;
}
