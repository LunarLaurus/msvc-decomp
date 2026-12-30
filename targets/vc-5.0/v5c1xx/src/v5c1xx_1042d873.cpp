// 0x1042d873 OPEN flags=/O2 size=145
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { S2 *fn_1040690d(int); };
struct S2 { int f0; int f4; int f8; };
struct S3 { int fn_1041ee29(int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; S2 *f24; char fn_1042d873(S5 *, int, int); };
struct S5 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; S6 *f24; };
struct S6 { int unk0; int f4; };
extern S2 *g_104c0b00;
extern int g_104c0b04;
extern int g_104c6500;
extern int g_104cd618[];

char S4::fn_1042d873(S5 *p1, int p2, int p3)
{
    char v0;
    S5 *v1;
    S2 *v3;
    int v6;

    v0 = p1->f0;
    v1 = p1;
    memcpy((void *)this, (void *)v1, g_104cd618[(int)(p1 = (S5 *)v0) & 0xff]);
    if (v1->f0 == 4) {
        this->f20 = p2;
        memcpy((void *)p2, (void *)v1->f20, 0x48);
        if (!p3) {
            if ((unsigned int)g_104c0b04 < 12) {
                ((S3 *)&g_104c0b00)->fn_1041ee29(0xc);
            }
            v3 = g_104c0b00;
            g_104c0b00 = (S2 *)((int)g_104c0b00 + 0xc);
            g_104c0b04 -= 0xc;
            goto L1042d8e3;
        }
        v3 = ((S1 *)(p3 * 32 + (int)&g_104c6500))->fn_1040690d(0xc);
L1042d8e3:
        if (!v3) {
            v3 = 0;
            goto L1042d8f3;
        }
        v3->f0 = p3;
        v3->f4 = 0;
        v3->f8 = 0;
L1042d8f3:
        this->f24 = v3;
        v3->f8 = v6 = v1->f24->f4;
        v3->f4 = v6;
        v0 = (int)v3;
    }
    return v0;
}
