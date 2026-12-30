// 0x10409c09 OPEN flags=/O2 size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S2 { int unk0; S3 *f4; S1 *fn_10409c09(int); };
struct S3 { int f0; S3 *f4; };
struct S4 { S1 *f0; };
struct S5 { int unk0[135]; short unk21c; char f21e; };
extern S5 *g_104d1534;

S1 *S2::fn_10409c09(int p1)
{
    S1 *v3;
    char v2;
    S3 *v0;
    char v7;

    for (v0 = this->f4; v0 != 0; v0 = v0->f4) {
        if (v0->f0 == p1) {
            goto L104923d7;
        }
    }
    return 0;
L104923d7:
    v3 = (S1 *)((int)v0 - 8);
    if (((*(char *)((char *)v0 - 8) & 0x1f) != 0x1a) || (g_104d1534->f21e != 0) || ((v7 = v3->f14->f0->f0_0) == 0x10) || ((v7 == 7) || (v7 == 6) || (v7 == 0x11) || (v7 == 8) || (v7 == 0x1b)) || ((v7 == 0x1a) && (((v2 = v3->f14->f0->f14->f0->f0_0) == 0x10) || ((v2 == 7) || (v2 == 6) || (v2 == 0x11)) || ((v2 == 8) || (v2 == 0x1b))))) {
        return v3;
    }
    while (1) {
        if ((v3 = v3->f14->f0)->f0_0 != 0x1a) {
            return v3;
        }
    }
}
