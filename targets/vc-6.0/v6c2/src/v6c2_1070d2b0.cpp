// 0x1070d2b0 OPEN flags=/O2 /Gr /Ow size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; S1 *fc; int unk10; int f14; };
int fn_1077e9ae(void);

int fn_1070d2b0(S1 *a)
{
    S1 *v1;

    while (1) {
        if ((char)a->f8 == 0x19) {
            return a->f14;
        }
        v1 = a->fc;
        a = v1;
        if (!(a)) break;
    }
    return fn_1077e9ae();
}
