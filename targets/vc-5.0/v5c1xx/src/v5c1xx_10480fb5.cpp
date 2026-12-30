// 0x10480fb5 MATCH flags=/O2 size=161
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; int f8; };
struct S2 { int f0; int unk4[64]; };
extern int g_104ccb30;
extern int g_104ccf74;
extern int g_104ccf7c;
int fn_10406608(S2 *);
int fn_1042088a(int, int);
int fn_1041fe48(int);
int fn_104397db(S2 *, int, int);
S1 *fn_104465ce(void);

int fn_10480fb5(void)
{
    S1 *v0;
    S2 loc260;

    if (g_104ccf7c & 0x800000) {
        fn_1042088a(1, 0xc2);
    }
    if (fn_1041fe48(0x76)) {
        g_104ccf74 |= 0x2000;
        v0 = fn_104465ce();
        g_104ccf74 &= -0x2001;
        if (v0->f0 != 7) {
            return 0;
        }
        fn_104397db(&loc260, v0->f8, 0x104);
        g_104ccb30 = fn_10406608(&loc260);
        fn_1041fe48(0x7e);
        g_104ccf7c |= 0x800000;
    }
    return 0;
}
