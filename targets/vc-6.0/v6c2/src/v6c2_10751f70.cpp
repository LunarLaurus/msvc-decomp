// 0x10751f70 OPEN flags=/O2 /Gr /Ow size=123
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; unsigned char f10_0 : 5; unsigned char f10_5 : 1; unsigned char f10_6 : 2; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S4 { S2 *f0; };
S2 *fn_107034c5(int, S4 *);
int fn_10751c59(S1 *, int, S2 *);
int fn_107530ce(int, int, S2 *);

int fn_10751f70(int p1, S1 *p2)
{
    S2 *v1;
    int v0;
    S4 loc4;

    v0 = p2->f8;
    if ((1 << p2->f8) & 0x18) {
        return 1;
    }
    v1 = fn_107034c5(p1, &loc4);
    return (1 << v0) & 0x380 ? !(((1 << loc4.f0->f8) & 0xffe) && loc4.f0->f10_5) : p2->f8 == 2 ? !fn_10751c59(p2, p1, v1) : (1 << v0) & 6 ? !p2->f14->f14 ? 0 : !fn_107530ce(p2->f14->f14, p1, v1) : 0;
}
