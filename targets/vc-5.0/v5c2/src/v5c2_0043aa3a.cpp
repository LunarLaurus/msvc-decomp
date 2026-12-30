// 0x0043aa3a OPEN flags=/O2 /Gr /Ow size=117
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; S5 *f18; int unk1c; S4 *f20; };
struct S2 { S2 *f0; int unk4; int unk8; S3 *fc; int unk10[28]; S1 *f80; short unk84; unsigned short f86; };
struct S3 { S3 *f0; int unk4; int unk8; S6 *fc; };
struct S4 { S2 *f0; S4 *f4; };
struct S5 { S2 *f0; };
struct S6 { int unk0[32]; int f80; };
S4 *fn_00401000(int, int);
int fn_0043a80d(int, S1 *);

void fn_0043aa3a(S1 *p1, int p2, int p3)
{
    S2 *v0;
    S3 *v2;
    S4 *v5;

    if (p1) {
        if ((v0 = p1->f14) != p1->f18->f0) {
            goto L0043aa7e;
        }
        return;
        for (;;) {
            for (v2 = v0->fc; v2 != 0; v2 = v2->f0) {
                if (!fn_0043a80d(v2->fc->f80, p1)) {
                    (v5 = fn_00401000(0xc, 0xc))->f0 = v0;
                    v5->f4 = p1->f20;
                    p1->f20 = v5;
                    goto L0043aa75;
                }
            }
L0043aa75:
            if ((v0 = v0->f0) == p1->f18->f0) {
                break;
            }
L0043aa7e:
            if (v0->f80 == p1) {
                v0->f86 = p3;
            }
        }
    }
}
