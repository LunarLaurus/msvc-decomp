// 0x1041fe48 OPEN flags=/O2 size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *fn_10408848(void); };
struct S2 { char f0; char unk1; short unk2; int unk4; int f8; };
extern int g_104ba8f0;
int fn_1042088a(int, int, int, int);
int fn_104810a7(S2 *);

S2 *fn_1041fe48(int p1)
{
    char v1;
    S2 *v0;

    v1 = (v0 = ((S1 *)&g_104ba8f0)->fn_10408848())->f0;
    if (v0->f0 == (char)p1) {
        return v0;
    }
    if (v0->f0 == 6) {
        fn_1042088a(1, 0x53, p1 & 0xff, v0->f8);
    } else {
        fn_1042088a(1, 0x51, p1 & 0xff, v1 & 0xff);
    }
    fn_104810a7(v0);
    return 0;
}
