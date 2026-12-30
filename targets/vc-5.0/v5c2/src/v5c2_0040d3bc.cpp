// 0x0040d3bc OPEN flags=/O2 /Gr /Ow /Zp1 size=92
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S3 *f18; };
struct S2 { int unk0; int unk4; unsigned char f8; };
struct S3 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0[12]; short unk30; unsigned int f32; };
int fn_004022b4(S1 *, S3 *, S2 *);
int fn_00402a00(int, S1 *);
S2 *fn_0040d372(S2 *, int);
int fn_0040d397(S2 *, S1 *);
int fn_0044a0f5(S1 *, S2 *, int);

void fn_0040d3bc(S1 *p1, S2 *p2, int p3)
{
    S3 *v1;

    if (p1->f8 != 0x10) {
        fn_0044a0f5(p1, p2, p3);
        return;
    }
    if ((v1 = p1->f18)->f8 == 4) {
        fn_00402a00(v1->f14->f32, p1);
    }
    if (p2->f8 == 0x19) {
        fn_0040d397(p2, p1);
        p2 = fn_0040d372(p2, 0);
    }
    fn_004022b4(p1, v1, p2);
}
