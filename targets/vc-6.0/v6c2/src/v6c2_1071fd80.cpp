// 0x1071fd80 OPEN flags=/O2 /Gr /Ow size=155
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; short unk8; unsigned short fa_0 : 12; unsigned short fa_12 : 4; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { int unk0; int unk4; unsigned char f8; };
extern int g_107ac0b0;
int fn_10702967(int, S1 *);
int fn_10712eb3(S4 *);
int fn_1071c971(S4 *);
int fn_1071fe1b(int, S1 *);
int fn_10722c9c(S3 *, int);
S1 *fn_10767ac9(int, int, int, int);

int fn_1071fd80(int p1, S1 *p2)
{
    int v2;
    int v7;
    S3 *v3;
    S1 *v8;

    v3 = p2->f14->f14;
    if ((v2 = p2->fa_0) == 2) {
        if (v3->f18->f8 > 0) {
            if (v3->f18->f8 <= 2) {
                if (fn_1071c971(v3->f18)) {
                    fn_10722c9c(v3, 4);
                    v2 = 4;
                }
                goto L1071fd9d;
            }
            if ((v3->f18->f8 != 7) || !g_107ac0b0) {
                goto L1071fd9d;
            }
            fn_10722c9c(v3, 4);
            v2 = 4;
        }
        goto L1071fd9d;
    }
L1071fd9d:
    v7 = fn_1071fe1b(p1, p2);
    v3->f4 = fn_10712eb3(v3->f18);
    if (v2 == 8) {
        fn_10702967(p1, v8 = fn_10767ac9(p1, v7, 0, 0));
        fn_1071fe1b(p1, v8);
    }
    return v7;
}
