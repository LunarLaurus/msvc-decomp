// 0x00439da4 OPEN flags=/O2 /Gr /Ow size=223
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S3 *f18; S2 *f1c; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; S4 *f18; };
struct S3 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S6 *f14; S4 *f18; };
struct S4 { int unk0; char f4; };
struct S5 { int unk0; unsigned char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; };
struct S6 { int unk0; unsigned char f4; char unk5; short unk6; int unk8; int unkc; int unk10; S7 *f14; };
struct S7 { int unk0; unsigned int f4; int unk8; int unkc; int unk10; int unk14; S3 *f18; S2 *f1c; };
struct S8 { S3 *f0; };
extern int g_00494400;
int fn_0040249c(S1 *, S8 *);
S3 *fn_004180c9(S3 *, S4 *);

void fn_00439da4(S1 *p1)
{
    S3 *v1;
    S7 *v0;
    S8 loc4;
    S4 *v6;
    S2 *v9 = p1->f1c;

    loc4.f0 = v1 = p1->f4 == 0x14c ? p1->f18 : *(char *)((int)&g_00494400 + p1->f4 * 2) & 0x40 ? p1->f18 : fn_004180c9(p1->f18, v9->f18);
    if (v1) {
        if (v1->f18->f4 == 1) {
            v6 = p1->f18->f18;
            fn_0040249c(p1, &loc4);
            v1 = loc4.f0;
            v9 = 0;
        } else {
            v6 = p1->f1c->f18;
        }
L00439dee:
        if (v9 && (v9->f8 == 1) && (v9->f14->f4 == 3) && v9->f14->f14) {
            v9->f18 = v6;
            v1 = loc4.f0;
        }
        if (v1 && (v1->f8 == 1)) {
            if (v1->f14->f4 != 3) {
                return;
            }
            if (v1->f14->f14) {
                v1->f18 = v6;
                v9 = (v0 = loc4.f0->f14->f14)->f1c;
                loc4.f0 = v0->f4 == 0x14c ? v1 = v0->f18 : *(char *)((int)&g_00494400 + v0->f4 * 2) & 0x40 ? v1 = v0->f18 : (v1 = fn_004180c9(v0->f18, v9->f18));
                goto L00439dee;
            }
        }
    }
}
