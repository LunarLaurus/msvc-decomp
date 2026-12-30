// 0x10791c04 MATCH flags=/O2 /Gr /Ow size=258
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; S2 *f20; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; unsigned short fa; S2 *fc; unsigned short f10; short unk12; int unk14; S3 *f18; S4 *f1c; };
struct S3 { int unk0; int unk4; short unk8; unsigned short fa; };
struct S4 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S6 *f14; };
struct S5 { int unk0[9]; int f24; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_107ac354;
extern unsigned short g_107ac360;
extern S5 *g_107ac380;
int fn_1071c819(S2 *, int);
int fn_10722488(S2 *, int);
int fn_10722c9c(S2 *, int);

void fn_10791c04(S1 *p1)
{
    S2 *v0;
    S2 *v1;
    S3 *v6;

    v1 = p1->f20;
    for (v0 = p1->f1c; v1 != v0; v1 = v1->fc) {
        if (v1->f8 != 0xd) {
            if (v1->f8 > 16) {
                if (v1->f8 <= 27) {
                    goto L10791cf7;
                }
            }
            if ((v1->fa & 0xf000) != 0x4000) {
                if ((v1->fa & 0xfff) <= 4) {
                    if (v6 = v1->f18) {
                        if ((v6->fa & 0xfff) > 4) {
                            goto L10791cf7;
                        }
                    }
                    if ((v6->fa & 0xf000) == 0x4000) {
                        goto L10791cf7;
                    }
                    if (v1->f10) {
                        g_107ac360 = v1->f10;
                        g_107ac354 = g_107ac380->f24 + v1->f10;
                    }
                    if (v1->f1c) {
                        if (!((1 << v1->f1c->f8) & 6) || (!v1->f1c->f14->f14 || ((v1->fa & 0xfff) <= 2)) || (!fn_1071c819(v1, 2) || !fn_10722488(v1, 2))) {
                            goto L10791cf7;
                        }
                        fn_10722c9c(v1, 2);
                    }
                }
            }
        }
L10791cf7:
        ;
    }
}
