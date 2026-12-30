// 0x1073ead6 OPEN flags=/O2 /Gr /Ow /Zp1 size=98
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[16]; short unk40; int f42; short unk46; int unk48; int unk4c; int unk50; int unk54; short unk58; char unk5a; unsigned int f5b; int f5f; unsigned int f63; };
struct S2 { int unk0[11]; char f2c; };
extern int g_107a8f44;
extern S2 *g_107ac380;
int fn_1073eb38(S1 *, int, int, int, int, char, char, int, int, int);
int fn_1076a8ea(int, int);

void fn_1073ead6(S1 *p1, int p2, int p3)
{
    int v0;

    if (p1->f63 >= 256) {
        goto L1077d82e;
    }
    for (;;) {
        if ((p3 != 0) || (p2 != 0)) {
            goto L1073eb31;
        }
        for (v0 = 0;;) {
            fn_1073eb38(p1, 0, p1->f5f, (p1->f5b >> 2) + (p2 != 0), (unsigned int)p1->f42 >> 2, *(char *)((char *)p1 + 99), g_107ac380->f2c, 0, p2, v0);
            return;
L1073eb31:
            v0 = 1;
        }
L1077d82e:
        fn_1076a8ea((int)&g_107a8f44, 0x2bb);
    }
}
