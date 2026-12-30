// 0x1048c451 MATCH flags=/O2 size=91
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { unsigned short f0; };
extern int g_104c30b0;
extern int g_104ccf74;
extern char g_104cf000[];
int fn_10448bce(S1 *);

int fn_1048c451(S1 *p1)
{
    int v4;

    fn_10448bce(p1);
    if (!((v4 = g_104ccf74) & 0x100000)) {
        if (!(p1->f10->f0 & 0x340) && (p1->f10->f0 & -0x10)) {
            g_104c30b0 += v4 = p1->f10->f0 & 0xf;
            return v4;
        }
        g_104c30b0 += v4 = g_104cf000[p1->f10->f0 & 0xf];
    }
    return v4;
}
