// 0x10722660 OPEN flags=/O2 /Gr /Ow size=119
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; unsigned char f8; char unk9; unsigned char fa; char unkb; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned char f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_107a02f0[];
extern int g_107a0348[];
extern int g_107a0b74[];
extern int g_107ac730;
extern unsigned int g_107adcd8;
char fn_10713651(S1 *);
S2 *fn_1071404c(S1 *, int);

void fn_10722660(S1 *p1, int p2)
{
    S2 *v1;
    int v4;

    if ((char)p2 != fn_10713651(p1)) {
        v1 = fn_1071404c(p1, (int)&g_107adcd8);
        if (((unsigned int)p1->f4 > 0) && ((unsigned int)p1->f4 < 324)) {
            v1->f18 = ((v4 = g_107a0b74[g_107a02f0[p2 & 0xff]]) * 8 - v4) * 3 * 4 + (int)&g_107ac730;
        }
        switch (p1->f8) {
        case 0x11:
            p1->fa = p2;
            return;
        case 0x10:
            p1->f20 = p2;
            return;
        default:
            p1->f4 = g_107a0348[g_107a02f0[p2 & 0xff]];
            return;
        }
        return;
    }
}
