// 0x10440d3f OPEN flags=/O2 size=157
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; unsigned int f10; };
struct S2 { int unk0; short unk4; short f6; int unk8; int unkc; S4 *f10; };
struct S3 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S3 *f10; };
struct S4 { int unk0; S5 *f4; };
struct S5 { int unk0; int unk4; S6 *f8; };
struct S6 { int unk0; unsigned char f4; };
extern int g_104cc5b4;
extern unsigned char g_104cf298[];
int fn_10410187(int, int, int);
int fn_10422f9d(int);
int fn_10440ddc(S3 *, int);
int fn_10445784(S3 *);
int fn_10445807(S3 *, S3 *, int, int);

int fn_10440d3f(S2 *p1, int p2, S3 *p3)
{
    S3 *v0;
    int v1;

    if (g_104cf298[p3->f0] != 0x60) {
        v0 = p3;
        goto L10440d56;
    }
    v0 = p3->f10;
L10440d56:
    return fn_10422f9d(p2) && (p1->f10->f4->f8->f4 <= 0) && (fn_10440ddc(v0, (int)&p3) != 0) ? (v1 = fn_10445784(p3->f10)) == -1 ? 0 : fn_10410187(0x3d, ((S1 *)((int *)g_104cc5b4)[p1->f6 + 1])->f10, fn_10445807(v0, p3->f10, p2, v1)) : 0;
}
