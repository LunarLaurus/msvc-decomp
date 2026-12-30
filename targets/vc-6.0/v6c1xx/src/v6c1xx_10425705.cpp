// 0x10425705 OPEN flags=/O2 size=94
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { short unk0; char unk2; unsigned char f3; };
struct S2 { short unk0; unsigned char f2_0 : 2; unsigned char f2_2 : 1; unsigned char f2_3 : 5; char unk3; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; int fn_1043235c(void); };
struct S3 { int unk0[16]; char unk40; unsigned char f41_0 : 4; unsigned char f41_4 : 1; unsigned char f41_5 : 3; char unk42; unsigned char f43_0 : 4; unsigned char f43_4 : 1; unsigned char f43_5 : 3; };
extern unsigned char g_104de28d;
extern int g_104de344;
S2 *fn_1040e3ae(S1 *);
int fn_1044b1ef(S1 *);
int fn_10488c94(int, S1 *);

void fn_10425705(S1 *p1)
{
    S2 *v0;

    if (g_104de344 == 0) {
        if (p1->f3 & 4) {
            return;
        }
        if (!g_104de28d) {
            goto L10425726;
        }
    }
    return;
L10425726:
    if (!(v0 = fn_1040e3ae(p1))) {
        return;
    }
    if (!v0->f2_2) {
        goto L10478c9a;
    }
    while (1) {
        if (!v0->f24->f41_4 && !v0->f24->f43_4) {
            goto L10478ca6;
        }
        if (v0->f24->f41_4) {
            return;
        }
        fn_1044b1ef(p1);
        return;
L10478c9a:
        v0->fn_1043235c();
    }
L10478ca6:
    fn_10488c94(0x106, p1);
    p1->f3 |= 4;
}
