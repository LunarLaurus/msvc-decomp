// 0x104353c4 OPEN flags=/O2 size=105
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int fc; };
struct S2 { int unk0; int unk4; int unk8; S1 *fc; int f10; };
extern int g_104cc5c0;
int fn_104445aa(S2 *, int);
int fn_104445bd(S2 *);
int fn_1045075b(S1 *, int);

void fn_104353c4(void)
{
    int v0;
    S1 *v1;
    S2 loc0;

    v0 = g_104cc5c0;
    if (v0) {
        fn_104445aa(&loc0, v0);
        if (fn_104445bd(&loc0)) {
            do {
                v1 = loc0.fc;
                if (!v1->fc) {
                    v1->fc = 1;
                    fn_1045075b(loc0.fc, loc0.f10);
                }
            } while (fn_104445bd(&loc0));
        }
    }
}
