// 0x1072c024 OPEN flags=/O2 /Gr /Ow /Zp1 size=118
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S1 *f8; S1 *fc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int unk28; int unk2c; S2 *f30; };
struct S2 { int f0; };
int fn_1070189b(int);
int fn_107015e7(int);
int fn_10702b67(int, int);
int fn_10702230(int, int);
int fn_1070285f(int);

int fn_1072c024(S1 *a, int b)
{
    int v0;
    S1 *v1;
    S1 *v2;
    S2 *v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S1 *v8;

    v0 = fn_1070189b(6);
    v1 = a->f8;
    if (v1) {
        v2 = v1;
        do {
            if (a == v2) {
                v3 = v2->f30;
                v4 = v3->f0;
                v5 = fn_107015e7(v4);
                fn_10702b67(v5, b);
                fn_10702230(v0, v5);
                fn_1070285f(v5);
            } else {
                v6 = v2->f24;
                v7 = a->f24;
                if (v7 < (v2->f20 + v6)) {
                    if (v6 < (a->f20 + v7)) {
                        v3 = v2->f30;
                        v4 = v3->f0;
                        v5 = fn_107015e7(v4);
                        fn_10702b67(v5, b);
                        fn_10702230(v0, v5);
                        fn_1070285f(v5);
                    }
                }
            }
            v8 = v2->fc;
            v2 = v8;
        } while (v2);
        return v0;
    }
    return v0;
}
