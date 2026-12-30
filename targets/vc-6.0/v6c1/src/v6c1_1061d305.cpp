// 0x1061d305 OPEN flags=/O2 size=307
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; unsigned char f1; short unk2; S3 *f4; int unk8; int unkc; S1 *f10; S1 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S4 *f10; };
struct S3 { unsigned char f0; };
struct S4 { int unk0[9]; int f24; };
extern int g_10652864[];
int fn_10604632(int);
int fn_10604d5b(int, int);
int fn_10617ea7(int, S2 *);
S2 *fn_106189e3(int);
int fn_10618ae9(S1 *);
int fn_10618fdc(S2 *);
int fn_1064244b(int);
int fn_1064244b(int, S3 *);

void fn_1061d305(S1 *p1, S2 *p2, int p3)
{
    int v2;
    S2 *v4;
    S2 *v5;

L1061d311:
    if ((bool)((*(unsigned short *)&p1->f4->f0 >> 6) & 1)) {
        fn_1064244b(0xb4);
    }
    if (((p1->f1 & 7) == 3) || (((v2 = p1->f1) & 7) == 5)) {
        goto L1061d385;
    }
    for (; 1; fn_10604d5b(4, 0x7f)) {
        switch (g_10652864[p1->f0]) {
        default:
            goto L1061d349;
        case 0x1a:
            p1 = p1->f10;
            p3 = !p3;
            goto L1061d311;
        case 0x1c:
            if (p3 != 0) {
                v5 = fn_106189e3(p2->f10->f24);
                goto L1061d3ae;
            }
            v5 = p2;
L1061d3ae:
            fn_1061d305(p1->f10, v5, 0);
            fn_1061d305(p1->f14, p2, p3);
            if (p3 == 0) {
                return;
            }
            fn_10618fdc(v5);
            return;
        case 0x1b:
            if (p3 != 0) {
                v4 = p2;
                goto L1061d40b;
            }
            v4 = fn_106189e3(p2->f10->f24);
L1061d40b:
            fn_1061d305(p1->f10, v4, 1);
            fn_1061d305(p1->f14, p2, p3);
            if (p3 != 0) {
                return;
            }
            fn_10618fdc(v4);
            return;
        }
L1061d349:
        if ((bool)(((unsigned int)*(short *)p1->f4 >> 9) & 1)) {
            fn_1064244b(0x53, p1->f4);
            return;
        }
        fn_10604632(0x24);
        fn_10618ae9(p1);
        fn_10617ea7((p3 != 0) + 0x38, p2);
        return;
L1061d385:
        ;
    }
}
