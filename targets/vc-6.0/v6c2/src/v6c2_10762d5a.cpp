// 0x10762d5a OPEN flags=/O2 /Gr /Ow size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_107ae1c0;
int fn_10702317(int, int);

int fn_10762d5a(S1 *p1)
{
    return 6 & (1 << p1->f8) ? fn_10702317(g_107ae1c0, p1->f14->f1c) : 0;
}
