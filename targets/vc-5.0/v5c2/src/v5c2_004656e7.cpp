// 0x004656e7 OPEN flags=/O2 /Gr /Ow /Zp1 size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; unsigned int f4; unsigned char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; int unk14; S2 *f18; int unk1c; int f20; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0[12]; short unk30; S1 *f32; };
extern int g_0049a2ec;
int fn_0040d8bb(S1 *, int);
int fn_0040d91a(S1 *, int);

unsigned int fn_004656e7(S1 *p1, int p2)
{
    S1 *v3;

    for (; 1; p1 = p1->f0) {
        if (p1->f8 == 0x17) {
            return 0;
        }
        if (p1->f9_0) {
            if (fn_0040d91a(p1, p2) != 0) {
                return 1;
            }
            if (fn_0040d8bb(p1, p2) || (p1->f8 == 0xe)) {
                return 0;
            }
            if (p1->f8 == 0x10) {
                if ((p1->f18->f8 != 4) || !(v3 = p1->f18->f14->f32)) {
                    return 1;
                }
                if ((p1->f20 != 0) || (p1->f4 == 0x15c)) {
                    goto L0047d14d;
                }
                p1 = v3;
            }
        }
L0047d12d:
        if (p1->f8 == 0x19) {
            if (p1->f20 == g_0049a2ec) {
                return 0;
            }
            p1->f20 = g_0049a2ec;
        }
    }
L0047d14d:
    if (!fn_004656e7(v3, p2)) {
        goto L0047d12d;
    }
    return 1;
}
