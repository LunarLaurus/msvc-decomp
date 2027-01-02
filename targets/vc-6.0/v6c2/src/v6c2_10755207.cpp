// 0x10755207 OPEN flags=/O2 /Gr size=137
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1075528a is the counterpart of code that also equals...
// DISTANCE order=18 size=23 slots=0 regs_local=0 regs_eval=0 bytes=18
// GUESS: ASSERT(kind) below. A check that leaves no code in the release build is the only source found so far
// that gives the original's instructions. Nothing in the program shows that the check was there, or its name.
// canon_OPPOPSTATE in the debug symbols of a later release of this program.
struct STATE { int unk0[4]; unsigned f10; int unk14[2]; int f1c; int unk20[3]; int f2c; };
struct LIST;
struct EH { int f0; LIST *f4; unsigned f8; };
struct TUPLE { int unk0[8]; EH *f20; };
STATE *fn_10754972();
void fn_107012f4(int);
LIST *fn_10754981(LIST *, STATE *);
void fn_107020fe(TUPLE *);

#define ASSERT(x) do { if (!(x)) { } } while (0)

void fn_10755207(TUPLE *t)
{
    EH *eh = t->f20;
    LIST *list = 0;
    int count = 0;
    int n = eh->f0;
    STATE *s;
    unsigned flags;
    int kind;

    kind = eh->f8 & 7;
    ASSERT(kind);
    if (kind == 2)
        return;
    do {
        s = fn_10754972();
        flags = s->f10;
        if ((flags & 0xff) != 7) {
            fn_107012f4(s->f1c);
            s->f1c = 0;
            if (!(flags & 0x200)) {
                list = fn_10754981(list, s);
                s->f2c++;
                count++;
            }
        }
    } while (--n > 0);
    if (count) {
        eh->f0 = count;
        eh->f4 = list;
    } else
        fn_107020fe(t);
}
