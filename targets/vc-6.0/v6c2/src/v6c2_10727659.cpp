// 0x10727659 OPEN flags=/O2 /Gr /Ow /Zp1 size=181
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { S1 *f0; int unk4; int unk8; S3 *fc; int unk10; int unk14; int unk18; S4 *f1c; S5 *f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S6 *f18; };
struct S3 { S3 *f0; int unk4; int unk8; S1 *fc; };
struct S4 { int f0; };
struct S5 { int unk0; int unk4; int unk8; S2 *fc; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; S7 *f14; };
struct S7 { int unk0[12]; short unk30; int f32; };
int fn_10703cd9(int, S3 *);
int fn_10703d10(int, S1 *, S1 *);
int fn_10703dca(S2 *, int, int);
int fn_10704b88(S2 *);
S2 *fn_107059f0(S4 *);

S1 *fn_10727659(S1 *p1, int p2)
{
    S1 *v0;
    S2 *v2;
    S2 *v1;
    S3 *v3;
    S1 *v4;
    int v5;

    v0 = p1->f0;
    v1 = p1->f20->fc;
    v2 = fn_107059f0(v0->f1c);
    if (p1->fc->fc != v0) {
        v3 = p1->fc;
        goto L1072768f;
    }
    v3 = p1->fc->f0;
L1072768f:
    v5 = (v4 = v3->fc)->f1c->f0;
    fn_10704b88(v1);
    fn_10703dca(v1, v2->f18->f14->f32, 0);
    fn_10703dca(v2, v5, 0);
    fn_10703cd9(p2, v3);
    fn_10703d10(p2, p1, v0->fc->fc);
    fn_10703cd9(p2, v0->fc);
    fn_10703d10(p2, v0, v4);
    return v4;
}
