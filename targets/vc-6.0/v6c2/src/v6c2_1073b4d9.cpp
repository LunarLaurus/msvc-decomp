// 0x1073b4d9 OPEN flags=/O2 /Gr /Ow size=93
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; int unk4; S3 *f8; S5 *fc; int unk10; unsigned short f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { int unk0; int f4; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S6 *f1c; };
struct S6 { int unk0; int f4; };
extern short g_10799218;
extern short g_107a1cd0[];
extern int g_107adcd8;
int fn_1073b2e3(S1 *, S2 *);

void fn_1073b4d9(S1 *p1, S2 *p2)
{
    int v2 = g_107a1cd0[g_10799218];

    if (p2->f8->f1c->f4 != 0xe) {
        if (p2->fc->f1c->f4 == 0x5f) {
            return;
        }
        if (p1->f8 != (int)&g_107adcd8) {
            if (p2->f8->f1c->f4 == 0x162) {
                return;
            }
            if (fn_1073b2e3(p1, p2) == 0) {
                if (v2 > p2->f14) {
                    p2->f14 = v2;
                }
            }
        }
    }
}
