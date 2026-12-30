// 0x10733ddf OPEN flags=/O2 /Gr /Ow size=159
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; unsigned short fa_0 : 12; unsigned short fa_12 : 4; int unkc; char unk10; unsigned char f11_0 : 4; unsigned char f11_4 : 1; unsigned char f11_5 : 3; short unk12; S3 *f14; S4 *f18; };
struct S3 { int unk0; unsigned char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int f24; };
struct S4 { int unk0; char f4; char unk5; short unk6; S5 *f8; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_1079d6ec[];
extern int g_107ac730;
S4 *fn_107119f6(int, int, int);
int fn_10734e11(S4 *);
int fn_10734e4b(S2 *, S1 *);

void fn_10733ddf(S1 *p1)
{
    int v0;
    int v6;
    S2 *v11 = p1->f1c;

    while (v11 != 0) {
        if ((v11->f8 == 1) && (v11->f14->f4 == 3)) {
            if (!v11->f14->f14) {
                goto L10733e1c;
            }
            if (v11->f18->f4 != 1) {
                if ((v6 = fn_10734e11(v11->f18)) != (int)&g_107ac730) {
                    v11->f11_4 = 0;
                } else {
                    v6 = fn_10734e4b(v11, p1);
                    v11->f11_4 = 1;
                }
                v11->f18 = fn_107119f6(v6, v11->fa_0 * 8, (v0 = ((v11->f14->f24 >= 4) - 1) & v11->f14->f24) * 8);
            } else if ((unsigned int)v11->f18->f8->f1c < 9) {
                g_1079d6ec[v11->f18->f8->f1c] = (int)v11->f14;
            }
        }
L10733e1c:
        v11 = v11->f0;
    }
}
