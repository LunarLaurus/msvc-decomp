// 0x10755290 OPEN flags=/O2 /Gr /Ow size=115
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int f0; int f4; int f8; };
struct S3 { S3 *f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern S4 *g_1079bd88;
S3 *fn_10754e83(int, int);
S5 *fn_10754972(void);
int fn_10755b7b(int, int, S5 *, S1 *);
int fn_107020fe(S1 *);
int fn_10756681(S1 *);

void fn_10755290(S1 *a)
{
    int v93;
    int v1;
    S3 *v5;
    S5 *v6;

    a->f4 = 0x145;
    v1 = a->f20->f8;
    if (!(!(((7 & v1)) == 2))) {
        fn_10756681(a);
        fn_107020fe(a);
        return;
    }
    v5 = fn_10754e83(a->f20->f4, a->f20->f0);
    if (!v5) {
        fn_107020fe(a);
        return;
    }
    v93 = g_1079bd88->f14;
    while (1) {
        v6 = fn_10754972();
        v5 = v5->f0;
        if (!(v5)) break;
    }
    if (!((((char)v1) & (-0x80)))) {
        fn_10755b7b(v6->f18, v93, v6, a);
    }
    fn_107020fe(a);
}
