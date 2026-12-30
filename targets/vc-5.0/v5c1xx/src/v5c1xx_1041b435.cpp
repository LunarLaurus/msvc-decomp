// 0x1041b435 OPEN flags=/O2 size=162
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { char unk0; unsigned char f1_0 : 5; unsigned char f1_5 : 1; unsigned char f1_6 : 2; short unk2; int unk4; int unk8; int unkc; S3 *f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; char f2c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S3 { int unk0; S4 *f4; };
struct S4 { int unk0; int unk4; S5 *f8; };
struct S5 { S6 *f0; };
struct S6 { int unk0; int unk4; short f8; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S8 *f20; };
struct S8 { int unk0[16]; unsigned char f40_0 : 1; char f40_1 : 1; unsigned char f40_2 : 1; unsigned char f40_3 : 1; unsigned char f40_4 : 1; unsigned char f40_5 : 3; };
extern int g_104cc5b4;
int fn_10410239(int, int);
int fn_10412ff1(char, int, int);

int fn_1041b435(S1 *p1, int p2, S2 *p3)
{
    S7 *v6;

    v6 = (S7 *)((int *)g_104cc5b4)[p1->f10->f4->f8->f0->f8 + 1];
    if (p1->f2c & 0x10) {
        if (!v6->f20->f40_1) {
            goto L1041b45a;
        }
    } else {
L1041b45a:
        if (p1->f1_5) {
            if (!v6->f20->f40_4) {
                goto L1041b460;
            }
        } else {
L1041b460:
            if (p1->f2c & 0x20) {
                if (!v6->f20->f40_2) {
                    goto L1041b464;
                }
L1041b491:
                return p3->f10 ? fn_10412ff1(((p1->f2c & 0x20) | 0x1a) * 2, fn_10410239(0x3d, p2), fn_10410239(0x3d, p3->f10)) : 0;
            }
L1041b464:
            if ((p1->f2c & 0x80) && v6->f20->f40_3) {
                goto L1041b491;
            }
            return 0;
        }
    }
    return fn_10410239(0x3d, p2);
}
