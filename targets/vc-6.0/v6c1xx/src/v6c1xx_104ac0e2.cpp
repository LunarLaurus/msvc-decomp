// 0x104ac0e2 MATCH flags=/O2 size=79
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
    S2 *q;
    int v;
    for (q = p1->f0; q; q = q->f0) {
        if (q->f8->f0_0 == 0xf && q->f8->f1a_0) {
            v = ((int *)g_104d15c0)[q->f8->f18 + 1];
            if (fn_1041144e(p2, v) == 1) {
                return 1;
            }
        }
    }
    return 0;
}
