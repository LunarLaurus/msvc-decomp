// 0x004326dd OPEN flags=/O2 /Gr /Ow size=89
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
extern short g_0049309c;
extern short g_00493150[];
extern int g_00495bf8;
int fn_00432420(S1 *, S2 *);

void fn_004326dd(S1 *p1, S2 *p2)
{
    int v1 = g_00493150[g_0049309c];

    if (p2->f8->f1c->f4 != 0xe) {
        if (p2->fc->f1c->f4 == 0x5f) {
            return;
        }
        if (p1->f8 != (int)&g_00495bf8) {
            if (p2->f8->f1c->f4 == 0x138) {
                return;
            }
            if ((fn_00432420(p1, p2) == 0) && (v1 > p2->f14)) {
                p2->f14 = v1;
            }
        }
    }
}
