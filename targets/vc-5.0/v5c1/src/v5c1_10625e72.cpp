// 0x10625e72 OPEN flags=/O2 size=62
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { unsigned short f0; };
extern int g_10657558;
extern int g_1065eddc;
extern char g_10664970[];
int fn_10621b81(S1 *);

int fn_10625e72(S1 *p1)
{
    int v6;
    int v4;

    fn_10621b81(p1);
    if (!((v6 = g_1065eddc) & 0x100000)) {
        if (!(p1->f10->f0 & 0x340) && (p1->f10->f0 & -0x10)) {
            g_10657558 += v4 = p1->f10->f0 & 0xf;
            return v4;
        }
        g_10657558 += v6 = g_10664970[p1->f10->f0 & 0xf];
    }
    return v6;
}
