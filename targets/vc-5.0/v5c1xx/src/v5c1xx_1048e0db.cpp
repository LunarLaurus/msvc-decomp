// 0x1048e0db OPEN flags=/O2 size=104
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { S3 *f0; };
struct S2 { int unk0; int f4; };
struct S3 { int unk0; int f4; };
struct S4 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S5 *f10; S4 *f14; };
struct S5 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S6 *f10; };
struct S6 { S7 *f0; };
struct S7 { int unk0; int unk4; S5 *f8; };
S4 *fn_1048ac05(S3 *);
S3 *fn_10415a3f(int, S3 *);
int fn_1048afa4(int, S3 *);

void fn_1048e0db(int a, S1 *b, S2 *c)
{
    S3 *v5;
    S4 *v1;

    if (b->f0->f4) {
        return;
    }
    v1 = fn_1048ac05(b->f0);
    if (v1->f0 == 0x53) {
        v1 = v1->f14;
L1048e0fc:
        if (!(v1->f10->f0 != 0x12)) {
            v1->f10 = v1->f10->f10->f0->f8;
        }
        v5 = fn_10415a3f(c->f4, b->f0);
        if (v5) {
            b->f0 = v5;
            return;
        }
        fn_1048afa4(a, b->f0);
        return;
    }
    if (v1->f0 == 6) {
        goto L1048e0fc;
    }
}
