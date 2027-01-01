// 0x1071b48b OPEN flags=/O2 /Gr /Ow size=206
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LoLowerTuple in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; int f4; short unk8; unsigned short fa; };
struct S2 { S1 *f0; int f4; char unk8; unsigned char f9; unsigned short fa; int unkc; int unk10; int unk14; S3 *f18; };
struct S3 { int unk0; int unk4; short unk8; unsigned short fa; };
extern int g_107a049c;
int fn_107020fe(S1 *);
S1 *fn_1071205b(S2 *);
int fn_10712d7a(S2 *);
S2 *fn_1071b559(S2 *);
S1 *fn_1075be0c(S2 *);
int fn_1077b5c5(S2 *);

S1 *fn_1071b48b(S2 *p1)
{
    S1 *v0;
    S1 *v4;
    S2 *v2;
    int v1;

    v0 = p1->f0;
    if (!(1 & p1->f9)) {
        goto L1;
    }
    if ((p1->fa & 0xf000) == 0x4000) {
        goto L1071b513;
    }
    v1 = p1->f4;
    if (((unsigned int)v1 > 0) && ((unsigned int)v1 < 324)) {
        goto L1071b50a;
    }
L1071b4bd:
    if (p1->f18 && ((p1->f18->fa & 0xf000) == 0x4000)) {
        goto L1071b513;
    }
    if (v1 == 0x178) {
        fn_1077b5c5(p1);
        return v0;
    }
    v2 = fn_1071b559(p1);
    fn_10712d7a(v2);
    v4 = fn_1071205b(v2);
L1071b4f9:
    v0 = v4->f0;
L1071b4fb:
    if (v4->f4 == 0x145) {
        goto L1071b550;
    }
L1:
    return v0;
L1071b50a:
    if (!(*(char *)((int)&g_107a049c + v1 * 4) & 1)) {
        goto L1071b4bd;
    }
L1071b513:
    fn_10712d7a(p1);
    if (!((1 << ((unsigned int)(v4 = fn_1075be0c(p1))->fa >> 0xc)) & 0xe)) {
        goto L1071b4f9;
    }
    if (v4->f4 == 0x15b) {
        goto L;
    }
    if (v4->f4 == 0x17d) {
        goto L1071b54c;
    }
    if (v4->f4 != 0x15a) {
        goto L1071b4f9;
    }
L:
L1071b54c:
    v0 = v4;
    goto L1071b4fb;
L1071b550:
    fn_107020fe(v4);
    return v0;
}
