// 0x1043542d OPEN flags=/O2 size=20
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int fc; };
struct S2 { int unk0; int unk4; int unk8; S1 *fc; int f10; };
extern int g_104cc5c4;
int fn_104445aa(S2 *, int);
int fn_104445bd(S2 *);
int fn_104b3956(S1 *, int);

void fn_1043542d(void)
{
    int v0;
    S1 *v1;
    S2 loc0;

    v0 = g_104cc5c4;
    if (v0) {
        fn_104445aa(&loc0, v0);
        if (fn_104445bd(&loc0)) {
            do {
                v1 = loc0.fc;
                if (!v1->fc) {
                    v1->fc = 1;
                    fn_104b3956(loc0.fc, loc0.f10);
                }
            } while (fn_104445bd(&loc0));
        }
    }
}
