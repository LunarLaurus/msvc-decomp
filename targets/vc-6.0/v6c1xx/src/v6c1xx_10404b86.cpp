// 0x10404b86 OPEN flags=/O2 size=107
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { unsigned short f0; short unk2; S3 *f4; };
struct S3 { int unk0; int unk4; S4 *f8; };
struct S4 { int unk0; unsigned char f4; int fn_1041cf0f(S1 *); };
S1 *fn_10431b3e(S1 *);

S1 *__stdcall fn_10404b86(S1 *p1)
{
    unsigned short v3;

    if (p1->f0_0 != 0x19) {
        if (p1->f0_0 == 0x1a) {
            return p1;
        }
        if (((char)(v3 = p1->f14->f0) & -0x7d) == -0x7f) {
            return fn_10431b3e(p1);
        }
        if (((v3 & 0x8f) == 0x86) || ((v3 & 0x8f) == 0x8e)) {
            goto L10404bde;
        }
        if (!(bool)((v3 >> 7) & 1)) {
            return p1;
        }
        if ((v3 & 0x8f) == 0x84) {
            goto L10404bde;
        }
    }
    return p1;
L10404bde:
    if (p1->f14->f4->f8->f4 != 0) {
        p1->f14->f4->f8->fn_1041cf0f(p1);
    }
    return p1;
}
