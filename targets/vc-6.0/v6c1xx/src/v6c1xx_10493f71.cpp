// 0x10493f71 MATCH flags=/O2 size=105
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[136]; S2 *f220; int fn_10407711(S3 *); S3 *fn_1040e680(int); void fn_10493f71(S2 *); };
struct S2 { int unk0; short unk4; short f6; int unk8; int unkc; int unk10; S5 *f14; };
struct S3 { int unk0; S3 *f4; char f8; };
struct S4 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; };
struct S5 { S3 *f0; };
extern int g_104d15c0;

void S1::fn_10493f71(S2 *p1)
{
    S3 *v2;
    S4 *v6;

    if (p1 != this->f220) {
        if (v2 = this->fn_1040e680(0)) {
            while (1) {
                if (v2->f8 != 0) {
                    goto L10493fa1;
                }
                if (v2 == p1->f14->f0) {
                    return;
                }
                if ((v2 = v2->f4) == 0) {
                    break;
                }
            }
        }
L10493fa1:
        if (p1->f6) {
            if ((v6 = (S4 *)((int *)g_104d15c0)[p1->f6 + 1])->f0_0 != 0x19) {
                goto L10493fc8;
            }
            this->fn_10493f71((S2 *)v6);
        }
L10493fc8:
        this->fn_10407711(p1->f14->f0);
    }
}
