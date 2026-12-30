// 0x1060e825 OPEN flags=/O2 size=195
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; char unk1; unsigned char f2; unsigned char f3_0 : 2; unsigned char f3_2 : 1; unsigned char f3_3 : 5; int unk4; int unk8; int unkc; S2 *f10; int unk14; int unk18; short unk1c; char f1e; unsigned char f1f_0 : 1; unsigned char f1f_1 : 7; };
struct S2 { unsigned short f0; unsigned short f2; int unk4; int f8; };
int fn_1060e8e8(short, short);
int fn_1060e905(S1 *, S1 *, int, int);
int fn_1060ea34(short, short, S1 *, int);
int fn_1060ea6b(S1 *, S1 *);
int fn_1061fd9d(S1 *);
int fn_10622e59(S1 *, int);
int fn_106460be(int, S1 *);
int fn_106460be(int, int, S1 *, S2 *, S2 *);

unsigned int fn_1060e825(S1 *p1, S1 *p2, int p3)
{
    int v0;
    int v1;

    if (p2->f2 & 1) {
        p1->f2 |= 1;
        return 1;
    }
    if (!fn_1060e8e8(p1->f10->f0, p2->f10->f0)) {
        v0 = 0x173;
        goto L1062e5a9;
    }
    if (p1->f10->f8 != p2->f10->f8) {
        v0 = 0x173;
L1062e5a9:
        p2->f2 |= 1;
        p1->f2 |= 1;
        fn_106460be(v0, p1);
        return 1;
    }
    if ((v0 = fn_1060e905(p1, p2, 0, p3)) != 0) {
        if (v0 != 0x28) {
            goto L1062e5a9;
        }
        p2->f2 |= 1;
        p1->f2 |= 1;
        fn_106460be(v0, 0x53, p1, p2->f10, p1->f10);
        return 1;
    }
    if (!fn_1060ea6b(p1, p2)) {
        v0 = (p1->f0 != 7) && (p1->f0 != 8) ? 0x172 : 0x177;
        goto L1062e5a9;
    }
    if (!fn_1060ea34(p1->f10->f2, p2->f10->f2, p1, p3)) {
        v0 = 0x175;
        goto L1062e5a9;
    }
    if (p1->f3_2) {
        if (p2->f3_2) {
            v0 = 0x176;
            goto L1062e5a9;
        }
        goto L1060e8cb;
    }
L1060e8cb:
    if (p2->f1f_0) {
        if (p1->f1f_0) {
            if (fn_1061fd9d(p1) == fn_1061fd9d(p2)) {
                return 0;
            }
            v0 = 0x170;
            goto L1062e5a9;
        }
        if ((v1 = fn_1061fd9d(p2)) != 0) {
            fn_10622e59(p1, v1);
            return 0;
        }
        p1->f1f_0 = 0;
        return 0;
    }
    if (2 & p2->f1e) {
        if (p1->f1e & 2) {
            return 0;
        }
        v0 = 0x172;
        goto L1062e5a9;
    }
    return 0;
}
