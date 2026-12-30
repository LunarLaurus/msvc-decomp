// 0x1044cbc0 OPEN flags=/O2 size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; int unk18; int unk1c; unsigned char f20_0 : 3; unsigned char f20_3 : 5; };
struct S2 { char f0; char unk1; short unk2; S2 *f4; S3 *f8; };
struct S3 { char unk0; char f1; short unk2; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; S4 *f24; };
struct S4 { int unk0[16]; char unk40; unsigned char f41_0 : 4; unsigned char f41_4 : 1; unsigned char f41_5 : 3; };
extern S1 *g_104e0a6c;
int fn_1041ba73(int, int, S3 *);
int fn_1044cc32(int, int, int, int);

int fn_1044cbc0(int p1, int p2, int p3, int p4)
{
    S2 *v3;

    if ((g_104e0a6c->f20_0 < 1) || (g_104e0a6c->f20_0 > 3)) {
        goto L1047666f;
    }
    for (;;) {
        return p1;
L1047666f:
        v3 = g_104e0a6c->f14;
        while ((bool)((*(unsigned short *)&v3->f0 >> 7) & 1)) {
            v3 = v3->f4;
        }
        if ((v3->f8->f1 & 0x20) != 0x20) {
            return p1;
        }
        if (!v3->f8->f24->f41_4) {
            break;
        }
    }
    return fn_1041ba73(p1, fn_1044cc32(p2, p3, p4, v3->f8->f14), v3->f8);
}
