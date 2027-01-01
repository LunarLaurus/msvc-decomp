// 0x1072c140 OPEN flags=/O2 /Gr /Ow size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; unsigned char f8; char unk9; short unka; int unkc; unsigned char f10_0 : 5; unsigned char f10_5 : 1; unsigned char f10_6 : 2; char unk11; short unk12; S2 *f14; int unk18; int unk1c; int unk20; int unk24; S1 *f28; };
struct S2 { int unk0; char unk4; unsigned char f5_0 : 3; unsigned char f5_3 : 1; unsigned char f5_4 : 4; short unk6; S3 *f8; int unkc; int unk10; S4 *f14; };
struct S3 { int unk0; char unk4; unsigned char f5_0 : 2; unsigned char f5_2 : 1; unsigned char f5_3 : 5; };
struct S4 { int unk0; int f4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S5 *f18; };
struct S5 { S5 *f0; };
extern int g_1079d688;
int fn_1070233f(int);
int fn_1070285f(int);
int fn_1072c024(S2 *, int);

void fn_1072c140(S1 *p1, long p2)
{
    int v0;
    S4 *v4;
    int v13;
    S5 *v6;

    if (!p1->f10_5) {
        switch (p1->f8) {
        case 1:
        case 2:
            break;
        default:
            return;
        case 5:
            p1 = p1->f28;
            break;
        case 3:
            if (p1->f4 == 0x14a) {
                p1->f14->f8->f5_2 = 1;
            }
            return;
        }
        if ((1 << p1->f8) & 6) {
            if ((v4 = p1->f14->f14) != 0) {
                if ((v4->f8 != 0xe) && ((v4->f8 != 0x12) && (v4->f4 != 0x17d))) {
                    for (v6 = v4->f18; v6 != 0; v6 = v6->f0) {
                        fn_1072c140((S1 *)v6, p2);
                    }
                }
                return;
            }
        }
        if (p1->f14->f5_3) {
            for (v13 = fn_1070233f(v0 = fn_1072c024(p1->f14, p2)); v13 != -1; v13 = fn_1070233f(0)) {
                ((int *)g_1079d688)[4 + v13 * 5] = 1;
            }
            fn_1070285f(v0);
        }
    }
}
