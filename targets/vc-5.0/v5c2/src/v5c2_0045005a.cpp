// 0x0045005a OPEN flags=/O2 /Gr /Ow size=77
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; char unk8; unsigned char f9_0 : 1; unsigned char f9_1 : 1; unsigned char f9_2 : 1; unsigned char f9_3 : 5; short unka; S1 *fc; int unk10; int unk14; S2 *f18; S2 *f1c; };
struct S2 { S3 *f0; int unk4; unsigned char f8; };
struct S3 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; };
int fn_004022b4(S1 *, S3 *, S2 *);

void fn_0045005a(S1 *p1, S2 *p2)
{
    if (p1->f4 == 0x2f) {
        if (p1->f18->f8 == 1) {
            if (p1->f18->f0->f8 == 7) {
                if (p1->f18->f0->f18 != 0) {
                    goto L00450069;
                }
                p1->f4 = 0x33;
                fn_004022b4(p1, p1->f18->f0, p1->f18);
            }
        }
        goto L00450069;
    }
L00450069:
    p1->f9_2 = 0;
    do {
        p1 = p1->fc;
    } while (!p1->f9_0 || ((p2 != p1->f1c) && (p2 != p1->f18)));
    p1->f9_2 = 0;
}
