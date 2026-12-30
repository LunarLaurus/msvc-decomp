// 0x1041bb94 OPEN flags=/O2 size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short unk0; char unk2; unsigned char f3; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned char f1c; char unk1d; unsigned char f1e; };
extern int g_104c06d8;
extern unsigned char g_104c0adc;
extern int g_104ccf7c;
S1 *fn_1041bbe2(S1 *);
char fn_104918e0(int, S1 *);

S1 *fn_1041bb94(S1 *p1)
{
    if (g_104c06d8 != 0) {
        return p1;
    }
    if (p1) {
        if (p1->f3 & 4) {
            return p1;
        }
        if ((p1->f1c & 7) == 7) {
            fn_104918e0(0x47, p1);
            return 0;
        }
        if ((p1->f1c & 7) == 1) {
            if (g_104c0adc) {
                fn_104918e0(0xcd, p1);
            }
            p1->f1c = (p1->f1c & 0xf8) ^ 2;
        }
        if (p1->f1e & 8) {
            g_104ccf7c |= 0x800;
        }
        return fn_1041bbe2(p1);
    }
    return 0;
}
