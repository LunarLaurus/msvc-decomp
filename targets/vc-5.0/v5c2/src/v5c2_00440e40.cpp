// 0x00440e40 OPEN flags=/O2 /Gr /Ow size=16
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[13]; unsigned int f34_0 : 20; unsigned int f34_20 : 2; unsigned int f34_22 : 10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; unsigned short f10; };
extern int g_004910b4;
int fn_004013c5(int);

int fn_00440e40(int p1, S1 *p2)
{
    int v0;
    S2 *v3;

    if (p2->f34_20) {
        for (v0 = fn_004013c5(p1); v0 != -1; v0 = fn_004013c5(0)) {
            if ((((v3 = (S2 *)((int *)g_004910b4)[v0])->f10 & 0xf000) == 0x4000) && (v3->f10 == 0x4008)) {
                return 8;
            }
        }
    }
    return 0;
}
