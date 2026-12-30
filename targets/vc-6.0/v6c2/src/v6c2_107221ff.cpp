// 0x107221ff OPEN flags=/O2 /Gr /Ow size=87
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
struct S4 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S5 { int unk0; int f4; int unk8; int unkc; unsigned char f10_0 : 4; unsigned char f10_4 : 4; char unk11; short unk12; int unk14; int unk18; int unk1c; int f20; };
struct S6 { int f0; };
S5 *fn_10702ea9(int, S1 *, S6 *);

int fn_107221ff(int p1, S1 *p2)
{
    S4 *v2;
    S6 loc4;
    S5 *v3;

    v2 = p2->f18->f38->f18;
    if (v2->f4 == 0x14c) {
L10722213:
        return 1;
    }
    v3 = fn_10702ea9(p1, p2, &loc4);
    if (v3->f4 != 0x14c) {
        goto L10722242;
    }
    do {
        if (v2->f20) {
            if (v3->f20 != 0) {
                return 0;
            }
            goto L10722213;
        }
        return 1;
L10722242:
        if (v2->f4 != 0x14f) {
            goto L10722251;
        }
    } while (!v3->f10_0);
L10722251:
    return 0;
}
