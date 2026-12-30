// 0x10440ab2 OPEN flags=/O2 size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { S5 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S3 *f10; };
struct S3 { S4 *f0; };
struct S4 { int unk0; int unk4; S5 *f8; };
struct S5 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S6 *f10; short f14; short unk16; int unk18; unsigned char f1c_0 : 3; unsigned char f1c_3 : 5; };
struct S6 { int unk0; int unk4; short f8; };
extern int g_104cc5b4;
char fn_10406784(S6 *);
int fn_104918e0(int, int, S5 *);

void fn_10440ab2(S1 *p1, S2 *p2)
{
    S5 *v3;

    if ((v3 = p2->f10->f0->f8)->f0 == 0xa) {
        if (v3->f1c_0 != 7) {
            goto L10440ac8;
        }
        if (fn_10406784(v3->f10) & -0x80) {
            v3 = (S5 *)((int *)g_104cc5b4)[v3->f10->f8 + 1];
            goto L10440ac8;
        }
        fn_104918e0(0x28d, 0x53, v3);
        p1->f0 = 0;
        return;
    }
L10440ac8:
    if (v3->f0 == 0xf) {
        v3 = (S5 *)((int *)g_104cc5b4)[v3->f14 + 1];
    }
    if (v3->f0 != 4) {
        goto L10476b3e;
    }
    do {
        p1->f0 = v3;
        return;
L10476b3e:
        ;
    } while (v3->f0 == 0x16);
    fn_104918e0(0x28d, 0x53, v3);
    p1->f0 = 0;
}
