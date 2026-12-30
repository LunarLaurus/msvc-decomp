// 0x1071b3f4 OPEN flags=/O2 /Gr /Ow size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; short unk8; unsigned short fa_0 : 12; unsigned short fa_12 : 4; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; int unk4; char f8; };
int fn_1071b43f(S1 *);
int fn_1071c64a(S2 *);

int fn_1071b3f4(S1 *p1)
{
    if (!((p1->f4 == 0x177) || (p1->f4 == 0x171)) && (fn_1071b43f(p1) == 0)) {
        if (p1->f4 == 0x172) {
            goto L1071b41e;
        }
        for (;;) {
            return 0;
L1071b41e:
            if (p1->f18->f8 == 7) {
                return fn_1071c64a(p1->f18);
            }
        }
    }
    return p1->fa_0 * 8 - 8;
}
