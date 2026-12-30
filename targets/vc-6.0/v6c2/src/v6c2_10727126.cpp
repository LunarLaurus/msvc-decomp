// 0x10727126 OPEN flags=/O2 /Gr /Ow size=16
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[13]; unsigned int f34_0 : 21; unsigned int f34_21 : 2; unsigned int f34_23 : 9; };
struct S2 { int unk0; int unk4; int unk8; int unkc; short f10; };
extern int g_1079f218;
int fn_1070233f(int, S1 *);

int fn_10727126(int p1, S1 *p2)
{
    int v0;
    S1 *v5;
    S2 *v3;

    if (p2->f34_21) {
        v0 = fn_1070233f(p1, p2);
        if (v0 == -1) {
            return 0;
        }
        while (1) {
            v3 = (S2 *)((int *)g_1079f218)[v0];
            v5 = (S1 *)(0xf000 & v3->f10);
            if ((int)v5 == 0x4000) {
                if (v3->f10 == 0x4008) {
                    return 8;
                }
            }
            v0 = fn_1070233f(0, v5);
            if (v0 == -1) {
                return 0;
            }
        }
        return 8;
    }
    return 0;
}
