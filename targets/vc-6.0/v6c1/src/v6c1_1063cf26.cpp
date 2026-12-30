// 0x1063cf26 OPEN flags=/O2 size=77
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { int unk0; int f4; };
extern int g_106551c0;
extern int g_1065af20;
extern int g_1065af24;
int fn_1061e51b(void);
short fn_1063cbb8(int, int);

int fn_1063cf26(char p1, S1 *p2)
{
    int v0;

    fn_1063cbb8(v0 = fn_1061e51b(), (int)&g_1065af24);
    if ((p1 & 0x18) != 8) {
        fn_1063cbb8(v0, p2->f8->f4);
    } else {
        fn_1063cbb8(v0, (int)&g_106551c0);
    }
    fn_1063cbb8(v0, (int)&g_1065af20);
    return v0;
}
