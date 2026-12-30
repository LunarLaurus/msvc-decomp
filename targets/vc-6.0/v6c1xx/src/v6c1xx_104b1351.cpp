// 0x104b1351 MATCH flags=/O2 size=88
typedef struct S1 S1;
struct S1 { unsigned char f0; char unk1; short unk2; S1 *f4; };
extern char g_104bc2ac[];
int fn_1040e72a(int, int, int, S1 *);
int fn_1042780e(int);
int fn_1042b469(int);
S1 *fn_10451d7a(void);

void fn_104b1351(unsigned int p1, int p2, int p3)
{
    int v1;
    S1 *v0;

    v0 = fn_10451d7a();
    while ((bool)((*(unsigned short *)&v0->f0 >> 7) & 1)) {
        v0 = v0->f4;
    }
    fn_1042b469(fn_1040e72a(0x53, p1, fn_1042780e(v1 = g_104bc2ac[v0->f0 & 0xf] * p3 + 4), fn_10451d7a()));
}
