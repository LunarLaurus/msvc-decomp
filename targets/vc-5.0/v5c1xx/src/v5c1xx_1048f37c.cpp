// 0x1048f37c OPEN flags=/O2 size=77
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { int unk0; int f4; };
extern int g_104d9c9c;
extern int g_104db050;
extern int g_104db054;
int fn_1043417e(void);
char fn_1048eef7(int, int);

int fn_1048f37c(char p1, S1 *p2)
{
    int v0;

    fn_1048eef7(v0 = fn_1043417e(), (int)&g_104db054);
    if ((p1 & 3) != 1) {
        fn_1048eef7(v0, p2->f8->f4);
    } else {
        fn_1048eef7(v0, (int)&g_104d9c9c);
    }
    fn_1048eef7(v0, (int)&g_104db050);
    return v0;
}
