// 0x104156c7 MATCH flags=/O2 size=59
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { short unk0; unsigned short f2; };
struct S2 { short unk0; short f2; };
extern int g_104c0a18;
S1 *fn_10401000(S2 *);
S2 *fn_104079a0(S1 *);

S1 *fn_104156c7(S1 *p1, int p2)
{
    S2 *v0;

    if ((short)(p1->f2 & p2)) {
        (v0 = fn_104079a0(p1))->f2 &= ~p2;
        p1 = fn_10401000(v0);
        g_104c0a18--;
    }
    return p1;
}
