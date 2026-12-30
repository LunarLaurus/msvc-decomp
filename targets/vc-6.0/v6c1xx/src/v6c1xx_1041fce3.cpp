// 0x1041fce3 OPEN flags=/O2 size=70
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { S5 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { S4 *f0; };
struct S4 { int unk0; int unk4; S5 *f8; };
struct S5 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S6 *f14; short f18; short unk1a; int unk1c; unsigned char f20_0 : 3; unsigned char f20_3 : 5; };
struct S6 { unsigned short f0; short unk2; int unk4; S5 *f8; };
extern int g_104d15c0;
int fn_10488c94(int, int, S5 *);

void fn_1041fce3(S1 *p1, S2 *p2)
{
    S5 *v0;

    if ((v0 = p2->f14->f0->f8)->f0_0 == 0xa) {
        if (v0->f20_0 == 7) {
            if (!(bool)((v0->f14->f0 >> 9) & 1)) {
                fn_10488c94(0x28d, 0x53, v0);
                p1->f0 = 0;
                return;
            }
            v0 = v0->f14->f8;
        }
    }
    if (v0->f0_0 == 0xf) {
        v0 = (S5 *)((int *)g_104d15c0)[1 + v0->f18];
    }
    if (v0->f0_0 != 4) {
        goto L104b3585;
    }
    do {
        p1->f0 = v0;
        return;
L104b3585:
        ;
    } while (v0->f0_0 == 0x16);
    fn_10488c94(0x28d, 0x53, v0);
    p1->f0 = 0;
}
