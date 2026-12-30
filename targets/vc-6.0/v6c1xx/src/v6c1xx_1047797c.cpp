// 0x1047797c MATCH flags=/O2 size=89
typedef struct S1 S1;
struct S1 { unsigned short f0; unsigned char f2_0 : 2; char f2_2 : 1; unsigned char f2_3 : 5; unsigned char f3; int unk4; S1 *f8; int fn_1043235c(void); };
extern unsigned char g_104de338;
int fn_10488c94(int, S1 *);

void fn_1047797c(S1 *p1)
{
    S1 *v0;

    if (((p1->f0 >> 8) & 0x1) || ((p1->f0 >> 8) & 0x2)) {
        if ((v0 = p1->f8)->f3 & 4) {
            return;
        }
        if (!v0->f2_2) {
            v0->fn_1043235c();
            if (v0->f2_2) {
                fn_10488c94(0x24, p1);
                return;
            }
            if (g_104de338 == 0) {
                fn_10488c94(0x1b, v0);
            }
            v0->f3 |= 4;
            return;
        }
    }
    fn_10488c94(0x24, p1);
}
