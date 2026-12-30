// 0x00404588 OPEN flags=/O2 /Gr /Ow /Zp1 size=176
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; S1 *f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; };
extern int g_0048e2c0;
extern int g_0048e2d4;
int fn_00401863(int);
int fn_004013c5(int);
S1 *fn_00403cb2(int);
int fn_0040189f(int, int);

int fn_00404588(int a)
{
    int v0;
    int v1;
    int v2;
    S1 *v3;
    S1 *v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    S1 *v11;
    S1 *v12;
    int v13;
    int v14;
    int v15;
    int v16;

    v0 = fn_00401863(a);
    v1 = fn_004013c5(g_0048e2d4);
    if (v1 != (-1)) {
        v2 = v1;
        do {
            v3 = fn_00403cb2(v2);
            v4 = v3->f8;
            if (v4 != v3) {
                v5 = v3->f24;
                v6 = v4->f24;
                if (v5 > v6) {
                    v7 = v3->f1c;
                    fn_0040189f(v0, v7);
                } else {
                    if ((v3->f20 + v5) < (v4->f20 + v6)) {
                        v7 = v3->f1c;
                        fn_0040189f(v0, v7);
                    }
                }
            }
            v8 = fn_004013c5(0);
            v2 = v8;
        } while (v2 != (-1));
    }
    v9 = fn_004013c5(g_0048e2c0);
    if (v9 != (-1)) {
        v10 = v9;
        do {
            v11 = fn_00403cb2(v10);
            v12 = v11->f8;
            if (v12 != v11) {
                v13 = v11->f24;
                v14 = v12->f24;
                if (v13 > v14) {
                    v15 = v11->f1c;
                    fn_0040189f(v0, v15);
                } else {
                    if ((v11->f20 + v13) < (v12->f20 + v14)) {
                        v15 = v11->f1c;
                        fn_0040189f(v0, v15);
                    }
                }
            }
            v16 = fn_004013c5(0);
            v10 = v16;
        } while (v10 != (-1));
    }
    return v0;
}
