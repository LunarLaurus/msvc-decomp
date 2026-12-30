// 0x0044f302 OPEN flags=/O2 /Gr /Ow size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int f14; };
extern int g_0049d574;
int fn_00473688(void);
int fn_00486b3c(int, int);

int fn_0044f302(S1 *p1)
{
    S2 *v0;

    if (p1->f18) {
        for (v0 = p1->f18; 1; v0 = v0->f0) {
            if (v0->f8 == 0xa) {
                return v0->f14;
            }
            if (v0->f0 == 0) {
                break;
            }
        }
        return fn_00473688();
    }
    fn_00486b3c((int)&g_0049d574, 0x3a6);
    return 0;
}
