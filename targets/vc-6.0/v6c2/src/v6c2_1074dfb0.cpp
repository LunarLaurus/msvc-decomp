// 0x1074dfb0 OPEN flags=/O2 /Gr /Ow size=94
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int unk4; short unk8; short fa; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; S4 *f8; int unkc; int unk10; S1 *f14; };
struct S4 { int unk0; int unk4; int unk8; int fc; };
int fn_1070178e(S3 *, S1 *);
int fn_10701bcd(short, __int64);
S1 *fn_10701dd3(int, short, S2 *, int, int, int);
void fn_107023ea(void);

S1 *fn_1074dfb0(S2 *p1, int p2, int p3, int p4)
{
    S1 *v2;
    short v0;

    v2 = fn_10701dd3(1, v0 = p1->fa, p1, fn_10701bcd(v0, p3), (int)fn_107023ea, p2);
    if (!p4) {
        return v2;
    }
    if (p1->f14->f8->fc != 0) {
        goto L1076dee2;
    }
    for (p1->f14->f14 = v2;;) {
        if (p3 == 0) {
            v2->f4 = 0x11a;
        }
        return v2;
L1076dee2:
        fn_1070178e(p1->f14, v2);
    }
}
