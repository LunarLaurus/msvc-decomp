// 0x004506a5 OPEN flags=/O2 /Gr /Ow size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_00497428;
int fn_0040181e(int, int);

int fn_004506a5(S1 *p1)
{
    if ((1 << p1->f8) & 6) {
        return fn_0040181e(g_00497428, p1->f14->f1c);
    }
    return 0;
}
