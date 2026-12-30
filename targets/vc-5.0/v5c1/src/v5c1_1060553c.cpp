// 0x1060553c OPEN flags=/O2 size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *fn_10602e2d(void); };
struct S2 { char f0; char unk1; short unk2; int unk4; unsigned int f8; };
extern int g_106518b8;
int fn_1060865b(int, int, int, int);
int fn_1063cc55(S2 *);

S2 *fn_1060553c(int p1)
{
    S2 *v0;
    char v1;

    v1 = (v0 = ((S1 *)&g_106518b8)->fn_10602e2d())->f0;
    if (v0->f0 == (char)p1) {
        return v0;
    }
    if (v0->f0 == 6) {
        fn_1060865b(1, 0x53, p1 & 0xff, v0->f8);
    } else {
        fn_1060865b(1, 0x51, p1 & 0xff, v1 & 0xff);
    }
    fn_1063cc55(v0);
    return 0;
}
