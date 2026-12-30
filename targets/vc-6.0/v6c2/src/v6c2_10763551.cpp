// 0x10763551 OPEN flags=/O2 /Gr /Ow /Zp1 size=103
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int f4; char f8; char unk9; short unka; int fc; int unk10; int unk14; S2 *f18; int f1c; };
struct S2 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_10703101(int, int);
int fn_10763120(S1 *);
int fn_1074586b(S2 *);
int fn_10763151(int, S1 *);
int fn_10763551(S2 *, int);

void fn_10763551(int a, S1 *b)
{
    int v0;
    S2 *v1;
    int v2;
    S2 *v3;
    S2 *v4;

    if (a) {
        if (b->f4 != 0x15b) {
            if (b->f8 == 0xc) {
                v0 = b->f1c;
                if (v0) {
                    if (!fn_10703101(a, v0)) {
                        if (fn_10763120(b)) {
                            v1 = b->f18;
                            v2 = b->fc;
                            if (v1) {
                                v3 = v1;
                                do {
                                    if (fn_1074586b(v3)) {
                                        fn_10763151(v3->f14, b);
                                    }
                                    fn_10763551(v3, v2);
                                    v4 = v3->f0;
                                    v3 = v4;
                                } while (v3);
                            }
                        }
                    }
                }
            }
        }
    }
}
