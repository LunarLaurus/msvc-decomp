// 0x10714c76 OPEN flags=/O2 /Gr /Ow size=26
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; S2 *f28; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; };
extern int g_107ac0b0;
extern int g_107ac194;

int fn_10714c76(S1 *p1)
{
    return g_107ac0b0 ? (p1->f4 != 0xd) + 1 : p1->f4 != 0xd ? (p1->f4 != 3) && (p1->f4 != 4) && (p1->f4 != 5) && (p1->f4 != 6) ? 6 : g_107ac194 + 3 : p1->f28->f8 == 7 ? p1->f28->f18 == 0 ? 2 : -1 == p1->f28->f18 ? 3 : *(char *)((char *)p1->f28 + 24) - p1->f28->f18 ? 5 : 3 : 5;
}
