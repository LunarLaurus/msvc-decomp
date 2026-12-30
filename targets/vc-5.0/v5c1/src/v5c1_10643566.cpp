// 0x10643566 MATCH flags=/O2 size=109
typedef struct S1 S1;
struct S1 { short unk0; unsigned short f2; int unk4; int f8; };
extern int g_1065eefc;
extern int g_10664a1c;
extern int g_10664a28;
int fn_10642c34(int, int);
int fn_10642c64(int, int);
int fn_10642f6b(int, int, short, int, S1 *);

int fn_10643566(int p1, S1 *p2)
{
    unsigned short v0;

    if ((v0 = p2->f2) & 0x100) {
        fn_10642c64(p1, (int)&g_10664a28);
    }
    if (v0 & 0x200) {
        fn_10642c64(p1, (int)&g_10664a1c);
    }
    fn_10642c34(p1, 0x2a);
    return g_1065eefc ? fn_10642f6b(p1, (int)fn_10642c64, v0, p2->f8, p2) : p1;
}
