// 0x0043f73e OPEN flags=/O2 /Gr /Ow size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0[14]; S3 *f38; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S5 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S6 { int f0; };
S5 *fn_00407dfb(int, S1 *, S6 *);

int fn_0043f73e(int p1, S1 *p2)
{
    S4 *v2;
    S5 *v3;
    S6 loc4;

    if ((v2 = p2->f18->f38->f18)->f4 != 0x122) {
        if ((v3 = fn_00407dfb(p1, p2, &loc4))->f4 != 0x122) {
            return 0;
        }
        if (!v2->f1c) {
            return 1;
        }
        if (v3->f1c != 0) {
            return 0;
        }
    }
    return 1;
}
