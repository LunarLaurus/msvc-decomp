// 0x10752161 OPEN flags=/O2 /Gr /Ow size=131
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; int f4; char unk8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; short unk10; unsigned char f12; char unk13; int unk14; int unk18; S2 *f1c; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_107ac054;
int fn_1070130c(S1 *);
unsigned int fn_107023ea(S1 *, S1 *);

void fn_10752161(S1 *p1, S1 *p2)
{
    S1 *v0;
    S2 *v1;

    if (g_107ac054) {
        if (p2) {
            goto L10752198;
L1075217c:
            if (((1 << v1->f8) & 6) && v1->f14->f14) {
L10752192:
                if (p2 = p2->f0) {
L10752198:
                    if (!p2->f9_0 || (p2->f12 != 0)) {
                        goto L10752192;
                    }
                    if ((v1 = p2->f1c) != 0) {
                        goto L1075217c;
                    }
                }
            }
        }
        for (; p1->f4 != 0x1b1; p1 = v0) {
            v0 = p1->f0;
            if (p1->f4 == 0x1b5) {
                fn_1070130c(p1);
                fn_107023ea(p2, p1);
                p2 = p1;
            }
        }
    }
}
