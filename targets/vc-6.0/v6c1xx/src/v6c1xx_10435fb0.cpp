// 0x10435fb0 OPEN flags=/O2 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { unsigned short f0; unsigned char f2; char unk3; S2 *f4; };

int fn_10435fb0(S1 *p1)
{
    S2 *v1;
    short v2;
    unsigned short v3;

    for (v1 = p1->f14; ; v1 = v1->f4) {
        if (((char)(v2 = v1->f0) & -0x71) != -0x7d) {
            if (((char)v2 & -0x7d) != -0x7f) {
                if ((bool)((*(unsigned short *)&v1->f2 >> 5) & 1)) {
                    goto L10435ff3;
                }
                if ((bool)(((v3 = p1->f14->f0) >> 7) & 1)) {
                    goto L10435fed;
                }
                return 0;
            }
        }
    }
L10435fed:
    if (((char)v3 & -0x71) != -0x80) {
        return 0;
    }
L10435ff3:
    return 1;
}
