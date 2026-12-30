// 0x00443394 OPEN flags=/O2 /Gr /Ow size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; unsigned int f10; int unk14[9]; short unk38; unsigned short f3a; };
extern unsigned int g_0049d4f4;
int fn_00486b3c(int, int);

unsigned char fn_00443394(S1 *p1)
{
    int v0;

    if ((v0 = p1->f10) > 4) {
        fn_00486b3c((int)&g_0049d4f4, 0x3a5);
    }
    return p1->f3a + (v0 >> 1) * 8 + 1;
}
