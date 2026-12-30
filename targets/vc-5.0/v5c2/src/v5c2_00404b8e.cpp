// 0x00404b8e OPEN flags=/O2 /Gr /Ow size=109
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S4 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; };
extern S1 *g_0048fb30;
extern int g_0048fb34;
int fn_00404bfb(S1 *);
S1 *fn_00405138(int);

S1 *fn_00404b8e(S1 *p1)
{
    S2 *v0 = p1->f18;

    if (!v0) {
        return p1;
    }
    switch (p1->f4) {
    default:
        goto L00404ba8;
    case 0x159:
        g_0048fb30 = p1;
        p1 = v0->f0->f14->f14;
        goto L00404bb2;
    case 0x140:
        if (((1 << v0->f8) & 6) && v0->f14->f14) {
            g_0048fb30 = p1;
            p1 = v0->f14->f14;
            goto L00404bb2;
        }
        return p1;
    }
L00404ba8:
    g_0048fb30 = 0;
L00404bb2:
    g_0048fb34 = p1->f0;
    return p1 = fn_00405138(fn_00404bfb(p1));
}
