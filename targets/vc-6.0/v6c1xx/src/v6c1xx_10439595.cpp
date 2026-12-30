// 0x10439595 OPEN flags=/O2 size=67
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { short unk0; char f2; };
struct S2 { short unk0; char f2; char unk3; int unk4; int unk8; int unkc; int unk10; int unk14; short f18; char f1a; };
extern char g_104bcba8[];
extern int g_104d15c0;
int fn_1040aac4(S1 *, int);

void fn_10439595(S1 *a, S2 *b)
{
    char v0;
    int v1;
    char v2;

    fn_1040aac4(a, ((int *)g_104d15c0)[b->f18 + 1]);
    v0 = b->f2;
    v1 = ((unsigned char)v0) & 3;
    v2 = g_104bcba8[v1];
    a->f2 = v2;
    if ((b->f1a & 1)) {
        a->f2 = v2 | 1;
    }
}
