// 0x004607f3 OPEN flags=/O2 /Gr /Ow size=140
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; S7 *f8; S2 *fc; };
struct S2 { S2 *f0; int unk4; int unk8; S3 *fc; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { int unk0; int unk4; unsigned char f8; char unk9; unsigned short fa; int unkc; int unk10; int unk14; S5 *f18; };
struct S5 { S6 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int f14; };
struct S6 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int f14; };
struct S7 { int unk0; S7 *f4; int f8; int unkc; int f10; };
int fn_0043233e(int, S3 *, int);
int fn_00450428(S2 *);

void fn_004607f3(S1 *p1, int p2)
{
    S2 *v0;
    S3 *v3;
    S4 *v5;
    S2 *v4;
    S7 *v8;

    if (v0 = p1->fc) {
        do {
            v4 = v0->f0;
            if (!(!(v5 = (v3 = v0->fc)->f1c) || (v5->f8 == 0xd)) && ((v5->fa & 0xf000) == 0x4000)) {
                if (!v5->f18 || ((v5->f18->f8 == 1) && (p2 == v5->f18->f14))) {
                    goto L00460866;
                }
                if (v5->f18->f0 != 0) {
                    if (v5->f18->f0->f8 != 1) {
                        goto L00460841;
                    }
                    if (p2 == v5->f18->f0->f14) {
                        goto L00460866;
                    }
                }
L00460841:
                fn_00450428(v0);
                for (v8 = p1->f8; v8 != 0; v8 = v8->f4) {
                    fn_0043233e(v8->f8, v3, v8->f10);
                }
            }
L00460866:
            v0 = v4;
        } while (v0 != 0);
    }
}
