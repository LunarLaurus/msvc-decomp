// 0x004356ab OPEN flags=/O2 /Gr /Ow /Zp1 size=98
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[16]; short unk40; int f42; unsigned int f46; int f4a; int f4e; };
struct S2 { int unk0[11]; unsigned char f2c; };
extern S2 *g_0048fb48;
extern int g_0049d4f4;
int fn_0043570d(S1 *, int, int, int, int, char, char, int, int, int);
int fn_00486b3c(int, int);

void fn_004356ab(S1 *p1, int p2, int p3)
{
    int v0;

    if ((unsigned int)p1->f4e >= 256) {
        fn_00486b3c((int)&g_0049d4f4, 0x241);
    }
    if ((p3 != 0) || (p2 != 0)) {
        goto L00435706;
    }
    for (v0 = 0;;) {
        fn_0043570d(p1, 0, p1->f4a, ((unsigned int)p1->f42 >> 2) + (p2 != 0), p1->f46 >> 2, *(char *)((char *)p1 + 78), g_0048fb48->f2c, 0, p2, v0);
        return;
L00435706:
        v0 = 1;
    }
}
