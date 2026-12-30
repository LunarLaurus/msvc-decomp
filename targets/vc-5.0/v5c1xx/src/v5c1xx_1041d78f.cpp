// 0x1041d78f OPEN flags=/O2 size=139
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short unk0; char f2; char f3; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; char f1c; };
extern int g_104c06d8;
extern int g_104ccf7c;
S1 *fn_1040a1f5(int, int, int);
int fn_104072be(S1 *);
int fn_10417d9b(S1 *);
S1 *fn_1041bb94(S1 *);
int fn_1041bdf1(S1 *, int);
int fn_1041bcb2(S1 *);

S1 *fn_1041d78f(int a, int b, int c)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;

    v0 = fn_1040a1f5(a, b, c);
    if (!v0) {
        return v0;
    }
    if ((v0->f3 & 4)) {
        return 0;
    }
    if ((v0->f1c & 7) != 1) {
        if (!fn_104072be(v0)) {
            v3 = v0;
        } else {
            if (g_104c06d8) {
                v3 = v0;
            } else {
                if ((g_104ccf7c & 0x200000)) {
                    v3 = v0;
                } else {
                    if (!(v0->f2 & 4)) {
                        v2 = v0;
                    } else {
                        fn_10417d9b(v0);
                        v1 = fn_1041bb94(v0);
                        fn_1041bdf1(v1, 0);
                        v2 = v1;
                    }
                    fn_1041bcb2(v2);
                    v3 = v2;
                }
                v3 = v3;
            }
            v3 = v3;
        }
        v3 = v3;
    } else {
        v3 = v0;
    }
    return v3;
}
