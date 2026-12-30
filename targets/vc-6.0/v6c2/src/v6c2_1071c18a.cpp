// 0x1071c18a OPEN flags=/O2 /Gr /Ow /Zp1 size=232
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
int fn_1071c272(S1 *, S2 *);
int fn_1071dafd(S4 *);
int fn_1071424b(S4 *, S1 *, int);
int fn_1071e9cd(S1 *, int, int);
int fn_10713245(S1 *, S2 *, int, int);
int fn_107020fe(S4 *);
void fn_10702130(void);

void fn_1071c18a(S1 *a)
{
    S2 *v0;
    S2 *v1;
    S3 *v2;
    S4 *v3;
    S2 *v4;
    S2 *v5;
    S2 *v6;
    S2 *v7;
    S3 *v8;
    S4 *v9;

    v0 = a->f18;
    if (v0) {
        if (fn_1071c272(a, v0)) {
            v1 = a->f18;
            v2 = v1->f14;
            v3 = v2->f14;
            if (fn_1071dafd(v3)) {
                if (!fn_1071424b(v3, a, 0)) {
                    if (fn_1071e9cd(a, 1, v3->f18)) {
                        if (fn_10713245(a, a->f18, v3->f18, (int)fn_10702130)) {
                            fn_107020fe(v3);
                        }
                    }
                }
            }
        }
        v4 = a->f18;
        v5 = v4->f0;
        if (v5) {
            if (fn_1071c272(a, v5)) {
                v6 = a->f18;
                v7 = v6->f0;
                v8 = v7->f14;
                v9 = v8->f14;
                if (fn_1071dafd(v9)) {
                    if (!fn_1071424b(v9, a, 0)) {
                        if (fn_1071e9cd(a, 2, v9->f18)) {
                            if (fn_10713245(a, a->f18->f0, v9->f18, (int)fn_10702130)) {
                                fn_107020fe(v9);
                            }
                        }
                    }
                }
            }
        }
    }
}
