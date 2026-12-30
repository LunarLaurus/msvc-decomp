// 0x10419acb OPEN flags=/O2 size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char f0; unsigned char f1_0 : 3; unsigned char f1_3 : 1; unsigned char f1_4 : 4; short unk2; S2 *f4; int unk8; int unkc; int f10; };
struct S2 { short f0; };
S1 *fn_1040e62b(int);
S1 *fn_1042d481(int, S1 *);
int fn_104724e9(int, S1 *);
int fn_10488c94(int, int);

S1 *fn_10419acb(int p1, int p2)
{
    S2 *v0;
    S1 *v1;
    S1 *v2;

    if ((v2 = fn_1040e62b(p2))->f0 == -0x68) {
        fn_10488c94(0x113, v2->f10);
        return 0;
    }
    if (((v0 = v2->f4)->f0 == 0x80c) || (v0->f0 == 0x80e)) {
        goto L1047f75f;
    }
    for (; 1; v2 = v1) {
        return v2;
L1047f75f:
        if (!(v1 = fn_1042d481(0, v2)) || v1->f1_3) {
            break;
        }
    }
    fn_104724e9(p1, v2);
    return v1;
}
