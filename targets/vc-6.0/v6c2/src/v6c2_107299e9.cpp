// 0x107299e9 OPEN flags=/O2 /Gr /Ow size=140
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; unsigned char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; };
struct S2 { int unk0; int unk4; S4 *f8; };
struct S3 { S3 *f0; unsigned int f4; };
struct S4 { S5 *f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S6 *f1c; };
struct S6 { S6 *f0; int unk4; int unk8; int unkc; short unk10; unsigned short f12; };
extern int g_1079bc48;
extern S3 *g_1079bc50;
extern int g_1079f0b8;
extern int g_1079f0c4;
extern int g_1079f108;
int fn_1070189b(int);

void fn_107299e9(S2 *p1)
{
    S4 *v6;
    S3 *v5;
    S1 *v4;
    S6 *v10;

    for (v5 = g_1079bc50; v5 != 0; v5 = v5->f0) {
        if ((int)(v4 = (S1 *)(0xc + (int)v5)) < v5->f4) {
            goto L10729a59;
        }
L10729a0a:
        ;
    }
    g_1079f0c4 = g_1079bc48;
    g_1079f0b8 = fn_1070189b(0xd);
    for (v10 = (v6 = p1->f8)->f0->f1c; v10 != 0; v10 = v10->f0) {
        v10->f12 = 0;
    }
    g_1079f108 = 0;
    return;
L10729a4f:
    if ((int)(v4 = (S1 *)((int)v4 + 0x54)) >= v5->f4) {
        goto L10729a0a;
    }
L10729a59:
    if (v4->f4 != 0x10) {
        memset((void *)((int)v4 + 0x2c), 0, 0x28);
        if (v4->f4 == 9) {
            goto L10729a4f;
        }
        v4->f28 = 0;
    }
    goto L10729a4f;
}
