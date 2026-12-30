// 0x10764a4d OPEN flags=/O2 /Gr /Ow size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int f14; };
extern int g_107a903c;
int fn_1076a8ea(int, int);

int fn_10764a4d(S1 *p1)
{
    S2 *v0;

    for (v0 = p1->f18; v0 != 0; v0 = v0->f0) {
        if (v0->f8 == 0xb) {
            return v0->f14;
        }
    }
    return fn_1076a8ea((int)&g_107a903c, 0x43d);
}
