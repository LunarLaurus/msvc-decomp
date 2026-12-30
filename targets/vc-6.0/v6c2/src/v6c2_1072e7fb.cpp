// 0x1072e7fb OPEN flags=/O2 /Gr /Ow /Zp1 size=171
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; unsigned char f4; unsigned char f5; };
struct S2 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S3 { int unk0[27]; char unk6c; short f6d; };
struct S4 { S4 *f0; int f4; };
extern S4 *g_1079bc50;
extern int g_1079f234;
extern int g_107ac054;
extern int g_107ac35c;
extern int g_107ae240;
int fn_107011f5(int);
int fn_1072d288(S2 *, int, int, int);

void fn_1072e7fb(S2 *p1)
{
    int v3;
    int v4;
    S4 *v5;
    S1 *v9;

    fn_107011f5(4);
    g_1079f234 = p1->f0->f6d;
    if ((v3 = p1->f0->f6d + p1->f0->f6d) >= 0x3e8) {
        if (v3 > 35000) {
            v3 = 0x88b8;
        }
        goto L1072e821;
    }
    v3 = 0x3e8;
L1072e821:
    g_107ae240 = 1;
    v4 = fn_1072d288(p1, 1, v3, 0);
    g_107ae240 = 0;
    fn_107011f5(4);
    g_107ac35c = p1->f24;
    if ((v4 <= 0) && !g_107ac054) {
        return;
    }
    if (v5 = g_1079bc50) {
        do {
            if ((unsigned int)(v9 = (S1 *)((int)v5 + 0xc)) < v5->f4) {
                goto L1072e89c;
            }
L1072e87d:
            v5 = v5->f0;
        } while (v5 != 0);
    }
    return;
    for (;;) {
        if ((unsigned int)(v9 = (S1 *)((int)v9 + 0x54)) >= v5->f4) {
            goto L1072e87d;
        }
L1072e89c:
        if (v9->f4 != 0x10) {
            v9->f5 &= 0x7d;
        }
    }
}
