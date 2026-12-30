// 0x10642f1e OPEN flags=/O2 size=77
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { int unk0; int f4; };
extern int g_10660e98;
extern int g_10664a08;
extern int g_10664a0c;
int fn_1062312e(void);
int fn_10642bf9(int, int);

int fn_10642f1e(char p1, S1 *p2)
{
    int v0;

    fn_10642bf9(v0 = fn_1062312e(), (int)&g_10664a0c);
    if ((p1 & 3) == 1) {
        fn_10642bf9(v0, (int)&g_10660e98);
    } else {
        fn_10642bf9(v0, p2->f8->f4);
    }
    fn_10642bf9(v0, (int)&g_10664a08);
    return v0;
}
