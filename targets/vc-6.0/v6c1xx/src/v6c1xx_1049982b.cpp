// 0x1049982b OPEN flags=/O2 size=138
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned char f0; };
struct S2 { int unk0; S2 *f4; int unk8; unsigned char fc_0 : 2; unsigned char fc_2 : 6; char unkd; short unke; int f10; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; char unk20; unsigned char f21_0 : 6; unsigned char f21_6 : 1; unsigned char f21_7 : 1; short unk22; S5 *f24; };
struct S4 { S2 *f0; };
struct S5 { int unk0[15]; short unk3c; unsigned char f3e; };
S4 *fn_10425212(int);
int fn_1047b4ce(S3 *);
int fn_10488c94(int, int);
S3 *fn_10499814(int);

int fn_1049982b(int p1, S1 *p2)
{
    S2 *v0;
    int v1;
    S3 *v2;
    int v3;

    v1 = 0;
    v0 = fn_10425212(p1)->f0;
    do {
        if (!v0->fc_0) {
            if (!(v2 = fn_10499814(v0->f10))) {
                return 0;
            }
            if (!v2->f21_6) {
                if (v2->f24->f3e & 1) {
                    v3 = fn_1049982b((int)v2, p2);
                    goto L10499869;
                }
                goto L10499875;
            }
            v3 = fn_1047b4ce(v2);
L10499869:
            if (v3) {
                if (!v1) {
                    v1 = v3;
                    goto L10499875;
                }
                if (v3 != v1) {
                    fn_10488c94(0x314, p1);
                    p2->f0 = 1;
                    return 0;
                }
            }
        }
L10499875:
        v0 = v0->f4;
    } while (v0 != 0);
    return v1;
}
