// 0x0043aad7 OPEN flags=/O2 /Gr /Ow size=167
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; S2 *fc; S2 *f10; S2 *f14; int unk18; int unk1c; int unk20; unsigned char f24_0 : 1; unsigned char f24_1 : 7; };
struct S2 { S2 *f0; S2 *f4; int unk8; int unkc; int unk10; int unk14; int f18; S3 *f1c; int f20; int unk24[23]; int f80; };
struct S3 { int f0; };
extern int g_0049e0b0;
int fn_004029e9(int, S2 *, S2 *);
S2 *fn_00402e10(int, S2 *, S3 *);
int fn_00437477(S2 *, S2 *, int);
int fn_00486b3c(int, int);

void fn_0043aad7(S1 *p1, int p2)
{
    S2 *v4;
    S2 *v0;
    S2 *v1;

    if (!p1 || p1->f24_0) {
        return;
    }
    if ((v1 = (v0 = p1->f14)->f4)->f0 != v0) {
        fn_00486b3c((int)&g_0049e0b0, 0x342);
    }
    if (v1->f1c->f0 == v1->f20) {
        if (v1->f4->f80 != p1->f8) {
            goto L0043ab08;
        }
        p1->fc = v1->f4;
        p1->f10 = v1;
        v1->f18 |= 4;
        return;
    }
L0043ab08:
    (v4 = fn_00402e10(p2, v1, v0->f1c))->f80 = p1->f8;
    fn_00437477(v1, v0, p2);
    fn_004029e9(p2, v1, v4);
    fn_004029e9(p2, v4, v0);
    p1->f10 = v4;
    p1->fc = v1;
    v4->f18 |= 4;
}
