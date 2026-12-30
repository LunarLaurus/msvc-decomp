// 0x1043cfea OPEN flags=/O2 size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; S1 *f8; };
extern unsigned int g_104cc5c8;
int fn_1041d319(int, S1 *, S1 *);
S1 *fn_10422248(S1 *);

void fn_1043cfea(S1 *p1)
{
    S1 *v0;

    if (!(v0 = fn_10422248(p1))) {
        fn_1041d319(g_104cc5c8, p1, p1);
        return;
    }
    while (v0->f8 != 0) {
        v0 = v0->f8;
    }
    v0->f8 = p1;
}
