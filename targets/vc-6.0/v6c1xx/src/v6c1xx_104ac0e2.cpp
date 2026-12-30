// 0x104ac0e2 OPEN flags=/O2 size=79
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int unk4; S3 *f8; };
struct S3 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; short f18; unsigned char f1a_0 : 1; unsigned char f1a_1 : 7; };
extern int g_104d15c0;
int fn_1041144e(int, int);

char fn_104ac0e2(S1 *p1, int p2)
{
    int v2;
    S2 *v0;

    if (v0 = p1->f0) {
        do {
            if (v0->f8->f0_0 == 0xf) {
                if (v0->f8->f1a_0 && (fn_1041144e(p2, v2 = ((int *)g_104d15c0)[v0->f8->f18 + 1]) == 1)) {
                    return 1;
                }
            }
        } while ((v0 = v0->f0) != 0);
    }
    return 0;
}
