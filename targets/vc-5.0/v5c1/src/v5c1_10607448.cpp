// 0x10607448 OPEN flags=/O2 size=109
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned int f20; int unk24; int unk28; int unk2c; unsigned short f30; unsigned short fn_10607448(void); int fn_1060887d(void); };
struct S2 { unsigned char f0; };
extern int g_1065eddc;
S2 *fn_10605da7(S2 *);

unsigned short S1::fn_10607448(void)
{
    int v2;
    S2 *v0;
    S2 *v1;

    if (this->f20) {
        do {
            g_1065eddc |= 1;
            return v2 = 1;
L10607467:
            ;
        } while (this->f30 != 0);
        v1 = this->f0;
        g_1065eddc |= 0x400;
        v0 = fn_10605da7(v1);
        g_1065eddc &= -0x401;
        this->f0 = v0;
        if (v0->f0 != 0x1e) {
            v2 = this->f8 != 0 ? 1 : 2;
        } else {
            this->fn_1060887d();
            v2 = 0;
        }
        return v2;
    }
    goto L10607467;
}
