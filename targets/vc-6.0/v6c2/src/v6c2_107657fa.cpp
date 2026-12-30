// 0x107657fa OPEN flags=/O2 /Gr /Ow size=265
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; char unk8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; unsigned short fa; int unkc; short f10; short unk12; int unk14; S2 *f18; S2 *f1c; unsigned short f20; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; unsigned char f10_0 : 4; unsigned char f10_4 : 1; unsigned char f10_5 : 3; };
extern short g_107ac360;
S1 *fn_107019a1(char);
int fn_10701d89(S1 *);
S2 *fn_10701ed1(S2 *);

S1 *fn_107657fa(int p1, short p2, S2 *p3, S2 *p4, S2 *p5, S2 *p6, S2 *p7, short p8, int p9, int p10)
{
    S1 *v0 = fn_107019a1(0x12);

    v0->f20 = p8;
    v0->f9_0 = 1;
    v0->fa = p2;
    v0->f4 = p1;
    if (p3 != 0) {
        goto L1077e757;
    }
    for (; ; v0->f1c = p3) {
        if (!p4) {
            goto L1076585b;
        }
        if (!((1 << p4->f8) & 0xffe)) {
            goto L10765858;
        }
        if (p4->f10_4) {
            goto L107658e5;
        }
        while (1) {
            p4->f10_4 = 1;
L10765858:
            v0->f18 = p4;
L1076585b:
            if (p5) {
                if ((1 << p5->f8) & 0xffe) {
                    if (p5->f10_4) {
                        goto L107658f1;
                    }
L1076587a:
                    p5->f10_4 = 1;
                }
                v0->f18->f0 = p5;
            }
            if (p6) {
                if ((1 << p6->f8) & 0xffe) {
                    if (p6->f10_4) {
                        p6 = fn_10701ed1(p6);
                        goto L107658a1;
                    }
L107658a1:
                    (p6 = p6)->f10_4 = 1;
                }
                v0->f18->f0->f0 = p6;
            }
            if (p7 != 0) {
                goto L1077e780;
            }
L107658b7:
            fn_10701d89(v0);
            if (p9) {
                ((int (*)(int, S1 *))p9)(p10, v0);
                v0->f10 = g_107ac360;
                return v0;
            }
            v0->f10 = g_107ac360;
            return v0;
L107658e5:
            p4 = fn_10701ed1(p4);
        }
L107658f1:
        p5 = fn_10701ed1(p5);
        goto L1076587a;
L1077e757:
        if ((1 << p3->f8) & 0xffe) {
            if (p3->f10_4) {
                p3 = fn_10701ed1(p3);
            }
            p3->f10_4 = 1;
        }
    }
L1077e780:
    if ((1 << p7->f8) & 0xffe) {
        if (p7->f10_4) {
            p7 = fn_10701ed1(p7);
        }
        p7->f10_4 = 1;
    }
    v0->f18->f0->f0->f0 = p7;
    goto L107658b7;
}
