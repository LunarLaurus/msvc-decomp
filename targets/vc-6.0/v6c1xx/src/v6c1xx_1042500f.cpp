// 0x1042500f OPEN flags=/O2 size=110
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Short { short i; };
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { S2 *f0; };
struct S2 { int unk0; S2 *f4; int unk8; unsigned char fc_0 : 2; unsigned char fc_2 : 6; char unkd; short unke; S3 *f10; };
struct S3 { unsigned short f0; unsigned char f2_0 : 3; unsigned char f2_3 : 1; unsigned char f2_4 : 4; char unk3; int unk4; S4 *f8; };
struct S4 { int unk0; short unk4; short f6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S6 *f24; };
struct S5 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; short unk4; short f6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S7 *f24; };
struct S6 { int unk0[15]; short unk3c; char unk3e; unsigned char f3f_0 : 7; unsigned char f3f_7 : 1; };
struct S7 { int unk0[15]; short unk3c; char unk3e; unsigned char f3f_0 : 7; unsigned char f3f_7 : 1; };
extern int g_104d15c0;
short fn_10424e9e(S3 *, int, int);

char fn_1042500f(S1 *p1)
{
    S5 *v1;
    S3 *v4;
    S2 *v0;
    Short v6;
    int v11;

    if (v0 = p1->f0) {
        while (v0->fc_0 == 0) {
            if (fn_10424e9e(v4 = v0->f10, 0, 0) != 0) {
                return 0;
            }
            if ((bool)((v4->f0 >> 9) & 1)) {
                if (v4->f8->f24->f3f_7) {
                    return 0;
                }
                v6.i = v4->f8->f6;
                if (v6.i != 0) {
                    v1 = (S5 *)((int *)g_104d15c0)[v6.i + 1];
                    while (v1->f0_0 == 4) {
                        if (v1->f24->f3f_7) {
                            return 0;
                        }
                        v1 = (S5 *)((int *)g_104d15c0)[(v11 = v1->f6) + 1];
                        if (!(S5 *)((int *)g_104d15c0)[v11 + 1]) {
                            goto L1042505d;
                        }
                    }
                    goto L1042505d;
                }
            }
L1042505d:
            if ((v0 = v0->f4) == 0) {
                return 1;
            }
        }
        if ((v0->fc_0 != 1) || !v0->f10->f2_3) {
            goto L1042505d;
        }
        return 0;
    }
    return 1;
}
