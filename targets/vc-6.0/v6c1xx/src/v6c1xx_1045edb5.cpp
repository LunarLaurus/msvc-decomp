// 0x1045edb5 MATCH flags=/O2 size=155
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; int f8; };
struct S2 { int f0; int unk4[64]; };
extern int g_104d1b5c;
extern int g_104d1bc4;
extern int g_104d1bcc;
int fn_1040682d(S2 *);
int fn_1040e7e1(int, int);
int fn_10430e0c(int);
int fn_10432971(S2 *, int, int);
S1 *fn_1044e265(void);

int fn_1045edb5(void)
{
    S1 *v0;
    S2 loc260;

    if (g_104d1bcc & 0x800000) {
        fn_1040e7e1(1, 0xc2);
    }
    if (fn_10430e0c(0x76)) {
        g_104d1bc4 |= 0x2000;
        v0 = fn_1044e265();
        g_104d1bc4 &= -0x2001;
        if (v0->f0 != 7) {
            return 0;
        }
        fn_10432971(&loc260, v0->f8, 0x104);
        g_104d1b5c = fn_1040682d(&loc260);
        fn_10430e0c(0x7e);
        g_104d1bcc |= 0x800000;
    }
    return 0;
}
