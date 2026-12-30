// 0x0043a3e4 OPEN flags=/O2 /Gr /Ow size=123
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; unsigned char f8; char unk9; char fa; char unkb; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned char f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_0048d208[];
extern int g_004943b8[];
extern int g_00494758;
extern int g_00495bf8;
extern int g_00499e78[];
S2 *fn_0040d91a(S1 *, int);
char fn_00417e70(S1 *);

void fn_0043a3e4(S1 *p1, char p2)
{
    S2 *v0;

    if (p2 != fn_00417e70(p1)) {
        v0 = fn_0040d91a(p1, (int)&g_00495bf8);
        if (((unsigned int)p1->f4 > 0) && ((unsigned int)p1->f4 < 283)) {
            v0->f18 = g_004943b8[g_0048d208[p2 & 0xff]] * 5 * 16 + (int)&g_00494758;
        }
        switch (p1->f8) {
        case 0x10:
            p1->fa = p2;
            return;
        case 0xf:
            p1->f20 = p2;
            return;
        default:
            p1->f4 = g_00499e78[g_0048d208[p2 & 0xff]];
            return;
        }
        return;
    }
}
