// 0x10772b59 OPEN flags=/O2 /Gr /Ow size=125
// OPEN: ported from the VC5.0 match. DISTANCE order=3 size=3 slots=0 regs_local=0 regs_eval=0 bytes=63.
struct S3 { int unk0; int unk4; int f8; };
struct S2 { S3 *f0; };
struct S1 { int unk0; int f4; int unk8[6]; S2 *f20; };
extern int g_107990d4;
extern int g_107990d8;
extern char g_107a6b34[];
int fn_10701dd3(int, int, int, int, void (*)(void), S1 *);
int fn_10702c32(int, int, int);
int fn_10705656(int, int, int, int);
int fn_10713fd5(int, int);
S1 *fn_1076a8ea(char *, int);
void fn_107023ea(void);
S1 *fn_10772b59(S1 *p1)
{
    if (p1->f4 != 0x1a5) {
        return fn_1076a8ea(g_107a6b34, 0x317);
    }
    if (p1->f20->f0->f8) {
        fn_10701dd3(1, 0x1004, fn_10702c32(0x14a, 0x1004, fn_10705656(g_107990d4, 0x1004, 0, g_107990d8 - 4)), fn_10713fd5(5, 0x1004), fn_107023ea, p1);
    }
    return p1;
}
