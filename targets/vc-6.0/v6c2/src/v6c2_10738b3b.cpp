// 0x10738b3b OPEN flags=/O2 /Gr /Ow size=68
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; unsigned char f8; };
extern int g_107a049c;
extern unsigned char g_107a0a2c[];
int fn_10701632(S3 *, __int64);
int fn_107020fe(S1 *);

void fn_10738b3b(S1 *p1, int p2)
{
    int v0 = p1->f4;
    int v3;

    if ((unsigned int)v0 > 0) {
        if (((unsigned int)v0 >= 324) || (g_107a0a2c[v0] != 2)) {
            return;
        }
        if (*(char *)((int)&g_107a049c + v0 * 4) & 0x40) {
            if (p1->f18->f0->f8 != 7) {
                return;
            }
            switch (v0) {
            case 0x2d:
            case 0x30:
            case 0x32:
                v3 = 0;
                goto L10738b81;
            case 0x2e:
                v3 = -1;
                goto L10738b81;
            default:
                return;
            }
L10738b81:
            if ((fn_10701632(p1->f18->f0, v3) != 0) || (p2 != 0)) {
                return;
            }
            fn_107020fe(p1);
        }
    }
}
