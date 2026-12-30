// 0x1044c53f OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Short { short i; };
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { short f0; short unk2; int unk4; int f8; };
int fn_1042af94(int);

void fn_1044c53f(int p1)
{
    S1 *v0;
    int v1;
    S2 *v2;
    Short v3;

    for (v0 = (S1 *)(p1 + 0x14), v1 = 2; v1 != 0; v1--, v0 = (S1 *)((int)v0 + 4)) {
        v3.i = 0;
        v2 = v0->f0;
        while (v2 && (v3.i < v2->f0) ? 1 : 0) {
            fn_1042af94(((int *)v2->f8)[v3.i++]);
        }
    }
}
