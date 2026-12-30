// 0x0044b870 OPEN flags=/O2 /Gr /Ow size=119
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S3 { int f0; };
int fn_0040249c(int, S3 *);
int fn_0044b522(S1 *, int, int);
int fn_00456532(int, int, int);

int fn_0044b870(int p1, S1 *p2)
{
    int v1;
    int v2;
    S3 loc4;

    if (((v1 = 1 << p2->f8) & 0x180) || (v1 & 0x18)) {
        return 1;
    }
    v2 = fn_0040249c(p1, &loc4);
    return p2->f8 != 2 ? !(v1 & 6) || !p2->f14->f14 ? 0 : !fn_00456532(p2->f14->f14, p1, v2) : !fn_0044b522(p2, p1, v2);
}
