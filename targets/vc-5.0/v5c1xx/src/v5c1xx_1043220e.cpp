// 0x1043220e OPEN flags=/O2 size=73
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S1 *f8; };
struct S2 { int unk0; int unk4; S1 *f8; };
S1 *fn_104065c0(int, S2 *, S1 *, int);
unsigned int fn_10421a5b(void);
S2 *fn_1048e66d(S2 *, int);

S1 *fn_1043220e(S1 *p1, S2 *p2)
{
    S1 *v3;
    int v0;

    if (!p2) {
        return v3 = p1;
    }
    if ((v0 = fn_10421a5b()) != 0) {
        p2 = fn_1048e66d(p2, v0);
    }
    v3 = fn_104065c0(0x60, p2, p1, 0);
    if (p1 == 0) {
        v3->f8 = v3;
        p2->f8 = v3;
        goto out;
    }
    v3->f8 = p1->f8;
    p1->f8 = v3;
    p2->f8 = v3;
out:
    return v3;
}
