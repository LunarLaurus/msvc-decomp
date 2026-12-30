// 0x1048422b OPEN flags=/O2 size=77
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { int unk0; int f4; };
extern int g_104c04d8;
extern int g_104cab50;
extern int g_104cab54;
int fn_1042e5cd(int, int);
int fn_1043021c(void);

int fn_1048422b(char p1, S1 *p2)
{
    int v0;

    v0 = fn_1043021c();
    fn_1042e5cd(v0, (int)&g_104cab54);
    if ((p1 & 0x18) != 8) {
        fn_1042e5cd(v0, p2->f8->f4);
    } else {
        fn_1042e5cd(v0, (int)&g_104c04d8);
    }
    fn_1042e5cd(v0, (int)&g_104cab50);
    return v0;
}
