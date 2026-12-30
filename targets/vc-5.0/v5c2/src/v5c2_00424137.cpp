// 0x00424137 OPEN flags=/O2 /Gr /Ow /Zp1 size=114
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S1 *f8; S1 *fc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int unk28; int unk2c; S2 *f30; };
struct S2 { int f0; };
int fn_00401863(int);
int fn_0040d5f5(int);
int fn_00401c2e(int, int);
int fn_004019df(int, int);
int fn_00401ae3(int);

int fn_00424137(S1 *a, int b)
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

    v0 = fn_00401863(6);
    v1 = a->f8;
    if (v1) {
        v2 = v1;
        do {
            if (a == v2) {
                v3 = v2->f30;
                v4 = v3->f0;
                v5 = fn_0040d5f5(v4);
                fn_00401c2e(v5, b);
                fn_004019df(v0, v5);
                fn_00401ae3(v5);
            } else {
                v6 = v2->f24;
                v7 = a->f24;
                if (v7 < (v2->f20 + v6)) {
                    if (v6 < (a->f20 + v7)) {
                        v3 = v2->f30;
                        v4 = v3->f0;
                        v5 = fn_0040d5f5(v4);
                        fn_00401c2e(v5, b);
                        fn_004019df(v0, v5);
                        fn_00401ae3(v5);
                    }
                }
            }
            v8 = v2->fc;
            v2 = v8;
        } while (v2);
    }
    return v0;
}
