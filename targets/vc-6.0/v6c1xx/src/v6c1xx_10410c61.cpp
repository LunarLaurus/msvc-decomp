// 0x10410c61 OPEN flags=/O2 size=100
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { char unk0; unsigned char f1; short unk2; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S2 { unsigned char f0; };
struct S3 { unsigned char f0_0 : 7; unsigned char f0_7 : 1; };
S2 *fn_10410cc5(int, int);
int fn_10410d1a(int, S3 *);
int fn_10410e68(int, S3 *);
int fn_10410e71(S2 *, S3 *, int);

int fn_10410c61(int p1, S1 *p2)
{
    int v2;
    int v1;
    S2 *v0;

    v0 = fn_10410cc5(p1, p2->f14->f0_7 ? (int)p2->f14 : 0);
    if (((p2->f1 & 0x10) == 0x10) || ((p2->f1 & 0x20) == 0x20)) {
        goto L10410cbf;
    }
    for (v1 = fn_10410e71(v0, p2->f14, 0); ; v1 = (int)v0 + 1) {
        return fn_10410e68(v2 = fn_10410d1a(v1, p2->f14), p2->f14);
L10410cbf:
        v0->f0 = 0x40;
    }
}
