// 0x00441038 OPEN flags=/O2 /Gr /Ow size=113
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; unsigned char f8; char unk9; unsigned short fa; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S5 { int unk0; int f4; short unk8; unsigned short fa; int unkc; int unk10; int unk14; int f18; };
int fn_00401e39(short, short);
int fn_0040220a(S5 *);
int fn_004022b4(S1 *, S3 *, int);
S5 *fn_00404b8e(int);

S1 *fn_00441038(S1 *p1)
{
    S3 *v1;
    S5 *v4;

    if (6 & (1 << (v1 = p1->f18->f0)->f8)) {
        if (!v1->f14->f14) {
            goto L00441075;
        }
        v4 = fn_00404b8e(v1->f14->f14);
        if (p1->f4 != 0x141) {
            goto L00441075;
        }
        if (v4->f4 == 0x137) {
            if (!fn_00401e39(v1->fa, v4->fa)) {
                goto L00441075;
            }
            fn_004022b4(p1, v1, v4->f18);
            fn_0040220a(v4);
            p1->f4 = 0x142;
        }
    }
L00441075:
    return p1;
}
