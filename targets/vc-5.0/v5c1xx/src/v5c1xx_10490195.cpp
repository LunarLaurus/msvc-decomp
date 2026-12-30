// 0x10490195 MATCH flags=/O2 size=59
typedef struct S1 S1;
struct S1 { short unk0; char unk2; unsigned char f3_0 : 1; unsigned char f3_1 : 1; unsigned char f3_2 : 6; };
extern int g_104db0b8;
extern int g_104db0c4;
int fn_1048eef7(int, int);

int fn_10490195(int p1, S1 *p2)
{
    if (p2) {
        if (p2->f3_0) {
            fn_1048eef7(p1, (int)&g_104db0c4);
        }
        if (!p2->f3_1) {
            return p1;
        }
        fn_1048eef7(p1, (int)&g_104db0b8);
    }
    return p1;
}
