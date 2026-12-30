// 0x1060f38d OPEN flags=/O2 size=101
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; short f28; short unk2a; unsigned char f2c_0 : 4; unsigned char f2c_4 : 1; unsigned char f2c_5 : 3; char f2d; char unk2e; char f2f; char fn_1060f38d(short, S2 *, int); };
struct S2 { int f0; };
extern int g_1065da14;
extern char g_1065def9;
extern int g_1065df28;
extern int g_10667f9c;
extern char g_106691b9;
void fn_1060f452(void);

char S1::fn_1060f38d(short p1, S2 *p2, int p3)
{
    char v0;

    this->f28 = p1;
    if (!(g_1065da14 & 0x20000)) {
        if (g_1065def9 != 0) {
            goto L1060f3af;
        }
        this->f2c_4 = 1;
    }
L1060f3af:
    if (g_1065df28 >= 0) {
        if (p2->f0 != (int)fn_1060f452) {
            goto L10632f19;
        }
    }
    while (1) {
        this->f2d |= 4;
        v0 = (((g_106691b9 != 0) & 1) << 5) | (this->f2f & -0x21);
        this->f2f = v0;
        return v0;
L10632f19:
        this->f1c = *(int *)((int)&g_10667f9c + g_1065df28 * 3 * 8);
    }
}
